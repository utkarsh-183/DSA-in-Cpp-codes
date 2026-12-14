#include<iostream>
#include<string>
using namespace std;

int main(){
    string s = "Utkarsh is a boy";

    int i=0, j=0;
    int n = s.size();
    int maxLen = 0;

    while(j<n){
        if(s[j] != ' '){
            j++;
        }
        else{
            int len = j-i;
            if(len > maxLen) maxLen = len;

            i = j;
            while(i<n && s[i]==' '){
                i++;
                j++;
            }
        }
    }

    // Check the last word
    int len = j-i;
    if(len > maxLen) maxLen = len;

    cout << maxLen << endl;
}