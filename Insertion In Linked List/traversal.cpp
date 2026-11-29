#include<iostream>
using namespace std;

// singly linked list Node structure
class Node{
public:
    int data;
    Node* next;
    // constructor to initilaze new node with data
    Node(int dataNew){
        this->data=dataNew;
        this->next=NULL;
    }
};

int main(){

    //1st node head
    Node* head = new Node(10);
    // 2nd
    head->next = new Node(20);
    //3rd
    head->next->next = new Node(30);
    // 4th
    head->next->next->next = new Node(40);
    //5th node
    head->next->next->next->next = new Node(500);

    // assign a temp is equal to head
    Node* temp = head;

    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

// traversal in a singly linked list