#include<iostream>
#include<stack>
using namespace std;
int main(){
    int arr[] = {3,1,2,7,4,6,2,3};
    int n = sizeof (arr) / sizeof (arr[0]);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    // Next greater element
    int pge[n];

    //brute force : TC = O(n^2), SC = O(1);
    // for(int i=0; i<n; i++){
    //     nge[i] = -1;
    //     for(int j=i+1; j<n; j++){
    //         if(arr[j]>arr[i]){
    //             nge[i] = arr[j];
    //             break;
    //         } 
    //     }
    // }

    //using a stack: pop, ans, push & forward Traverse
    // SC = O(n), TC = O(n)
    stack<int> st;
    pge[0] = -1;
    st.push(arr[0]);
    for(int i=1;i<=n-1;i++){
        //pop all the elements smaller than arr[i]
        while(st.size()>0 && st.top()<=arr[i]){
            st.pop();
        }  
        // mark the ans in age array
        if(st.size()==0) pge[i] = -1;
        else pge[i] = st.top();
        // push the arr[i]
        st.push(arr[i]);
    }
    for(int i=0; i<n; i++){ 
        cout<<pge[i]<<" ";
    }
    cout<<endl;
} 
