//Reverse a Linked List using stack logic.

#include <iostream>
#include <stack>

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
        void reverse(){
                std::stack<Node*> s;
                Node* temp=head;
                while(temp!=nullptr){
                        s.push(temp);
                        temp=temp->next;
                }
                head=s.top();
                s.pop();
                temp=head;
                while(!s.empty()){
                        temp->next=s.top();
                        s.pop();
                        temp=temp->next;
                }
                temp->next=nullptr;
        }


};
int main(){
        List l;
        l.insert(10);
        l.insert(20);
        l.insert(30);
        l.display();
        l.reverse();
        l.display();
        return 0;
}