#include<iostream>
#include<string>
using namespace std;

int main(){
    string s = "1234";
    int n = s.size();

    long long sum = 0;

    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            string ans = s.substr(i, j-i+1);
            sum += stoll(ans);
        }
    }

    cout << sum;
}