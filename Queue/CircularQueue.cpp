#include<iostream>
#include<vector>
using namespace std;

class Queue {
public:
    int f;
    int b;
    int s;
    vector<int> arr;

    Queue(int val) {
        f = 0;
        b = 0;
        s = 0;

        vector<int> v(val);
        arr = v;
    }

    void push(int val) {
        if(s == arr.size()) {
            cout << "Queue is Full!" << endl;
            return;
        }

        arr[b] = val;
        b = (b + 1) % arr.size();
        s++;
    }

    void pop() {
        if(s == 0) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        f = (f + 1) % arr.size();
        s--;
    }

    int front() {
        if(s == 0) {
            cout << "Queue is Empty!" << endl;
            return -1;
        }

        return arr[f];
    }

    int back() {
        if(s == 0) {
            cout << "Queue is Empty!" << endl;
            return -1;
        }

        int index = (b - 1 + arr.size()) % arr.size();
        return arr[index];
    }

    int size() {
        return s;
    }

    bool empty() {
        return s == 0;
    }

    void display() {
        if(s == 0) {
            cout << "Queue is Empty!" << endl;
            return;
        }

        for(int i = 0; i < s; i++) {
            int index = (f + i) % arr.size();
            cout << arr[index] << " ";
        }

        cout << endl;
    }
};

int main() {

    int n;
    cout << "Enter size of Circular Queue: ";
    cin >> n;

    Queue q(n);

    int choice, val;

    while(true) {

        cout << "1. Push"<<endl;
        cout << "2. Pop"<<endl;
        cout << "3. Front"<<endl;
        cout << "4. Back"<<endl;
        cout << "5. Size"<<endl;
        cout << "6. Empty"<<endl;
        cout << "7. Display"<<endl;
        cout << "8. Exit"<<endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                cout << "Enter value: ";
                cin >> val;
                q.push(val);
                break;

            case 2:
                q.pop();
                break;

            case 3:
                cout << "Front: " << q.front() << endl;
                break;

            case 4:
                cout << "Back: " << q.back() << endl;
                break;

            case 5:
                cout << "Size: " << q.size() << endl;
                break;

            case 6:
                if(q.empty())
                    cout << "Queue is Empty" << endl;
                else
                    cout << "Queue is not Empty" << endl;
                break;

            case 7:
                q.display();
                break;

            case 8:
                return 0;

            default:
                cout << "Invalid Choice!" << endl;
        }
    }
}