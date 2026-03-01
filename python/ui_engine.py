import sys
import engine

from PyQt6.QtWidgets import QApplication, QWidget, QPushButton, QVBoxLayout, QLabel

def start():
    print ("Starting PyQT UI")
    
    app = QApplication(sys.argv)
    
    window = QWidget()
    
    layout = QVBoxLayout()
    
    widgets = {}
    
    ui_elements = engine.get_ui_elements()
    
    for element in ui_elements:
        element_type = element.get("type", "")
        element_title = element.get("title", "")
        element_text = element.get("text", "")
        element_id = element.get("id", "")
        
        if element_type == "Label":
            widget = QLabel(element_text)
            widgets[element_id] = widget
            layout.addWidget(widget)
            
        elif element_type == "Window":
            window.setWindowTitle(element_title)
            
        elif element_type == "Button":
            widget = QPushButton(element_text);
            widgets[element_id] = widget
            
            def onClick(checked=False, eid=element_id):
                engine.handle_event("button_clicked", eid)
                
                        
            widget.clicked.connect(onClick)
            
            layout.addWidget(widget)
            
    window.setLayout(layout)
    window.show()
    
    app.exec()
    
def on_button_click():
    print("Button Clicked (Python side)")