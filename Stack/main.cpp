#include<iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
struct Node *head;
void push(int x) {
    Node* temp = new Node();
    temp->data = x;
    temp->next = head;
    head = temp;
}
void pop() {
    if (head == NULL) {
        cout<<"Stack is empty"<<endl;
        return;
    }
    Node* temp = head;
    head = head->next;
    delete temp;
}
void display() {
    if (head == NULL) {
        cout<<"Stack is empty"<<endl;
        return;
    }
    Node* temp = head;
    while (temp != NULL) {
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
int main() {
    int choice;
    cout<<"1. Push"<<endl;
    cout<<"2. Pop"<<endl;
    cout<<"3. Display"<<endl;
    cin>>choice;
    switch(choice) {
        case 1:
            int x;
            cout<<"Enter the element to be pushed: ";
            cin>>x;
            push(x);
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        default:
            cout<<"Invalid choice"<<endl;
    }
}