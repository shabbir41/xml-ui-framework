#include <iostream>
#include "XMLLoader.h"
#include "Executor.h"
#include "ConsoleBackend.h"

int main()
{
    try
    {
        Node root = XMLLoader::loadFromFile("Sample.xml");
        ConsoleBackend backend;
        Executor executor(backend);
        executor.registerAction("say_hello", []()
                                { std::cout << "Hello from Backend \n"; });
        executor.execute(root);
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
    }

    return 0;
}