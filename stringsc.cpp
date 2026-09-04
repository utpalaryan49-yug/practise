#include<iostream>
#include<string>
using namespace std;
int main() {
    int count = 0;
    string s;
    cout<<"enter the value of string:   ";
    getline(cin,s);
    for(int i = 0;i<s.length();i++){
        if(s[i] != ' '){
            count++;
        }
    }
    cout<<count;
    return 0;
}