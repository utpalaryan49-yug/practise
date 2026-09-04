#include<iostream>
#include<string>
using namespace std;
int main() {
    string result;
    string s;
    cout<<"enter the value of string:   ";
    getline(cin,s);
    for(int i = 0;i<s.length();i++){
        if(s[i] != ' '){
            result +=s[i];
        }
    }
    cout<<result;
    return 0;
}