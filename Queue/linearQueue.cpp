#include<iostream>
using namespace std;

class Queue{
    int arr[5];
    int front;
    int rear;
    
    public:
    Queue(){
        front = -1;
        rear = -1;
    }
    
    void enqueue(int x){
        if(rear == 4){
            cout<<"Queue is full!!"<<endl;
            return;
        }
        
        if(front == -1){
            front = 0;
        }
        rear++;
        arr[rear] = x;
    }
    
    void dequeue(){
        if(rear<front || front == -1){
            cout<<"Queue is empty!!"<<endl;
            return;
        }
        cout<<"Deleted element : "<<arr[front]<<endl;
        front++;
    }
    
    void display(){
        if(rear<front || front == -1){
            cout<<"Queue is empty!!"<<endl;
            return;
        }
        for(int i= front; i<=rear; i++){
            cout<<arr[i]<<" "<<endl;
        }
        cout<<endl;
    }
};

int main(){
    Queue q;
    
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60);
    
    cout<<"Queue : "<<endl;
    q.display();
    
    q.dequeue();
    
    cout<<"Queue after dequeue : "<<endl;
    q.display();
    
    return 0;
}
