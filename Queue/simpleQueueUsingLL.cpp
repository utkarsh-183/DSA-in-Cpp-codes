#include<iostream>
using namespace std;

class Node{
public:
    int val;
    Node* next;

    Node(int val){
        this->val = val;
        next = NULL;
    }
};

class Queue{
public:
    Node* f;
    Node* b;
    int s;

    Queue(){
        f = NULL;
        b = NULL;
        s = 0;
    }

    void enqueue(int val){
        Node* temp = new Node(val);

        if(s == 0){
            f = b = temp;
        }
        else{
            b->next = temp;
            b = temp;
        }

        s++;
    }

    void dequeue(){
        if(s == 0){
            cout<<"Queue is Empty!"<<endl;
            return;
        }

        Node* temp = f;
        f = f->next;
        delete temp;

        s--;

        if(s == 0){
            b = NULL;
        }
    }

    void display(){
        if(s == 0){
            cout<<"Queue is Empty!"<<endl;
            return;
        }

        Node* temp = f;

        while(temp != NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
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

    q.display();

    q.dequeue();

    q.display();

    return 0;
}