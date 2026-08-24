//Create a Stack using Linked List.

#include <iostream>

class Node{
public:
        int data;
        Node* next;
        Node(int val){
                this->data=val;
                this->next=nullptr;
        }
};

class Stack{
        Node* top;
public:
        Stack(){
                this->top=nullptr;
        }
        void push(int val){
                Node* newNode = new Node(val);
                newNode->next = top;
                top = newNode;
                std::cout << "Pushed: " << val << std::endl;
        }
        void pop(){
                if(isEmpty()){
                        std::cout << "Stack is empty!" << std::endl;
                        return;
                }
                Node* temp = top;
                top = top->next;
                std::cout << "Popped: " << temp->data << std::endl;
                delete temp;
        }
        void peek(){
                if(isEmpty()){
                        std::cout << "Stack is empty!" << std::endl;
                        return;
                }
                std::cout << "Top element: " << top->data << std::endl;
        }
        bool isEmpty(){
                if(top == nullptr){
                        return true;
                }
                return false;
        }
        void display(){
                if(isEmpty()){
                        std::cout << "Stack is empty!" << std::endl;
                        return;
                }
                Node* temp = top;
                std::cout << "Stack elements: ";
                while(temp != nullptr){
                        std::cout << temp->data << " ";
                        temp = temp->next;
                }
                std::cout << std::endl;
        }
};

int main() {
        Stack s;
        s.push(10);
        s.push(20);
        s.push(30);
        s.display();
        s.pop();
        s.display();
        return 0;
}