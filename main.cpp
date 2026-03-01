#include <pybind11/embed.h>
#include <pybind11/stl.h>
#include <iostream>

#include "XMLLoader.h"
#include "Executor.h"

namespace py = pybind11;

PYBIND11_EMBEDDED_MODULE(engine, m)
{
    m.def("get_ui_elements", []()
          {
        std::vector<std::map<std::string, std::string>> elements;

        Node root = XMLLoader::loadFromFile("Sample.xml");
        Executor ex;
        ex.execute(root);
        elements = ex.get_ui_elements();

        return elements; });

    m.def("handle_event", [](const std::string &event_name, const std::string &element_id)
          { std::cout << "[C++] Event received: "
                      << event_name
                      << " from "
                      << element_id
                      << std::endl; });
}

// Debug Print for checking elements sent to Python
void print_ui_elements(const std::vector<std::map<std::string, std::string>> &ui_elements)
{
    std::cout << "\n========== UI Elements (C++ Side) ==========" << std::endl;

    int index = 0;
    for (const auto &element : ui_elements)
    {
        std::cout << "Element [" << index++ << "]:" << std::endl;

        // Use structured bindings to unpack the map
        for (auto const &[key, value] : element)
        {
            std::cout << "  - " << key << ": " << value << std::endl;
        }
        std::cout << "-------------------------------------------" << std::endl;
    }
}

int main()
{
    std::cout << "C++ Engine starting\n";

    // RAII – starts Python, shuts it down automatically
    py::scoped_interpreter guard{};

    std::cout << "Python interpreter started\n";

    py::module_ sys = py::module_::import("sys");
    sys.attr("path").attr("append")("./python");

    py::module_ ui = py::module_::import("ui_engine");
    ui.attr("start")();

    std::cout << "C++ Engine exiting\n";
    return 0;
}