//Mini project, Undo-Redo Text Editor Simulation

#include <iostream>
#include <stack>

class TextEditor {
private:
        std::string text;
        std::stack<std::string> undoStack;
        std::stack<std::string> redoStack;
public:
        TextEditor(){
                text = "";
        }
        void write(std::string newTxt){
                undoStack.push(text);
                text+= newTxt;
                redoStack = std::stack<std::string>();
                std::cout << "Text : " << text << std::endl;
        }
        void undo(){
                if(!undoStack.empty()){
                        redoStack.push(text);
                        text = undoStack.top();
                        undoStack.pop();
                }
                std::cout << "Text : " << text << std::endl;
        }
        void redo(){
                if(!redoStack.empty()){
                        undoStack.push(text);
                        text = redoStack.top();
                        redoStack.pop();
                }
                std::cout << "Text : " << text << std::endl;
        }
};

int main() {
    TextEditor editor;
    
    editor.write("Hello");
    editor.write(" World");
    editor.undo();
    editor.undo();
    editor.redo();
    editor.write(" C++");
    editor.redo();
    
    return 0;
}