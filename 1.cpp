// Implement a Singly Linked List with insert & delete.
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

class List{
        Node* head;
public:
        List(){
                this->head=nullptr;
        }
        void insert(int val){
                Node* newNode = new Node(val);

                if(head==nullptr){
                        head=newNode;
                        return;
                }
                Node* temp=head;
                while(temp->next!=nullptr){
                        temp=temp->next;
                }
                temp->next=newNode;

        }
        void remove(int val){
                if(head==nullptr){
                        return;
                }
                if(head->data==val){
                        Node* temp=head;
                        head=head->next;
                        delete temp;
                        return;
                }
                Node* temp=head;
                while(temp->next!=nullptr && temp->next->data!=val){
                        temp=temp->next;
                }
                if(temp->next==nullptr){
                        return;
                }
                Node* delNode=temp->next;
                temp->next=temp->next->next;
                delete delNode;
        }
        void display(){
                Node* temp=head;
                while(temp!=nullptr){
                        std::cout<<temp->data<<" ";
                        temp=temp->next;
                }
                std::cout<<'\n';
        }
};

#include <iostream>
int main() {
        List l;
        l.insert(10);
        l.insert(20);
        l.insert(30);
        l.display();
        l.remove(20);
        l.display();
        return 0;
}