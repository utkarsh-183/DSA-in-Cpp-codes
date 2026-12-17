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
        cout<<"Deleted element: "<<f->val<<endl;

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
    int choice, val;

    while(true){

        cout<<"1. Enqueue"<<endl;
        cout<<"2. Dequeue"<<endl;
        cout<<"3. Display"<<endl;
        cout<<"4. Exit"<<endl;

        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice){

            case 1:
                cout<<"Enter value: ";
                cin>>val;
                q.enqueue(val);
                break;

            case 2:
                q.dequeue();
                break;

            case 3:
                q.display();
                break;

            case 4:
                return 0;

            default:
                cout<<"Invalid Choice!"<<endl;
        }
    }
}