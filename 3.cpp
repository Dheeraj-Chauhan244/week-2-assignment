//Create a Queue using Array.

#include <iostream>

class Queue{
        int front, rear;
        static const int capacity = 100;
        int arr[capacity];

public:
        Queue(){
                front=-1;
                rear=-1;
        }
        bool isFull(){
                return rear==capacity-1;
        }
        bool isEmpty(){
                return front==-1;
        }
        int size(){
                if(isEmpty())
                        return 0;
                else
                        return rear-front+1;
        }
        int peek(){
                if(isEmpty()){
                        std::cout<<"Queue is Empty"<<std::endl;
                        return -1;
                }
                else
                        return arr[front];
        }
        void enqueue(int x){
                if(isFull()){
                        std::cout<<"Queue is Full"<<std::endl;
                        return;
                }
                else{
                        if(isEmpty())
                                front=0;
                        rear++;
                        arr[rear]=x;
                        std::cout<<"Enqueued Element: "<<x<<std::endl;
                }
        }
        int dequeue(){
                if(isEmpty()){
                        std::cout<<"Queue is Empty"<<std::endl;
                        return -1;
                }
                else{
                        int x = arr[front];
                        front++;
                        if(front>rear)
                                front=rear=-1;
                        return x;
                }
        }
        void display(){
                if(isEmpty()){
                        std::cout<<"Queue is Empty"<<std::endl;
                        return;
                }
                else{
                        for(int i=front;i<=rear;i++)
                                std::cout<<arr[i]<<" ";
                        std::cout<<std::endl;
                }
        }
        
};
int main() {
        Queue q;

        q.enqueue(10);
        q.enqueue(20);
        q.enqueue(30);
        q.enqueue(40);

        q.display();
        std::cout << "Current Size: " << q.size() << "\n\n";

        std::cout << "Dequeued: " << q.dequeue() << "\n";
        std::cout << "Front element : " << q.peek() << "\n\n";

        q.display();
        std::cout << "Current Size: " << q.size() << "\n";

        return 0;
}