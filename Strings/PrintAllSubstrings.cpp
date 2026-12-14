#include<iostream>
#include<string>
using namespace std;

int main(){
    string s = "abcd";
    int n = s.size();

    for(int i=0; i<n; i++){
        string ans = s.substr(0,i+1);
        cout << ans << endl;
    }

    for(int i=1; i<n; i++){
        string ans = s.substr(1,i);
        cout << ans << endl;
    }

    for(int i=2; i<n; i++){
        string ans = s.substr(2,i);
        cout << ans << endl;
    }

    for(int i=3; i<n; i++){
        string ans = s.substr(3,i);
        cout << ans << endl;
    }
}

// #include<iostream>
// #include<string>
// using namespace std;

// int main(){
//     string s = "abcd";
//     int n = s.size();

//     for(int i = 0; i < n; i++){
//         for(int j = i; j < n; j++){
//             string ans = s.substr(i, j-i+1);
//             cout << ans << endl;
//         }
//     }
// }