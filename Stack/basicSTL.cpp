#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    cout<<st.size()<<endl;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    // while(st.size()>0){
    //     cout<<st.top()<<" ";
    //     st.pop();
    // }   
    // st.pop();
    // cout<<st.size()<<endl;
    // st.top();

    //we will use extra stack
    stack<int> temp;
    while(st.size()>0){
        cout<<st.top()<<" "; // to print elements top to bottom
        temp.push(st.top());
        st.pop();
    }
    cout<<endl;
    //putting elements back from temp to st
    while(temp.size()>0){
        st.push(temp.top());
        cout<<temp.top()<<" "; // to print elements from bottom to top
        temp.pop();
    }
    cout<<endl<<st.top();
}