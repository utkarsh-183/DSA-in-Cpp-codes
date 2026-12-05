#include<iostream>
using namespace std;

class Stack{
public:
    int arr[100];
    int top;

    Stack(){
        top=-1;
    }

    void push(int x){
        arr[++top]=x;
    }

    int pop(){
        return arr[top--];
    }

    bool empty(){
        return top==-1;
    }
};

int main(){
    char postfix[100];
    cout<<"Enter Postfix Expression: ";
    cin>>postfix;

    Stack st;

    for(int i=0; postfix[i]!='\0'; i++){
        char ch=postfix[i];

        // If operand
        if(ch>='0' && ch<='9'){
            st.push(ch-'0');
        }
        else{
            int b=st.pop();
            int a=st.pop();

            switch(ch){
                case '+':
                    st.push(a+b);
                    break;

                case '-':
                    st.push(a-b);
                    break;

                case '*':
                    st.push(a*b);
                    break;

                case '/':
                    st.push(a/b);
                    break;

                case '%':
                    st.push(a%b);
                    break;

                case '^':
                {
                    int ans=1;
                    for(int j=1;j<=b;j++)
                        ans*=a;
                    st.push(ans);
                    break;
                }

                default:
                    cout<<"Invalid Operator";
                    return 0;
            }
        }
    }

    cout<<"Result = "<<st.pop();

    return 0;
}