#include<iostream>
#include<string>
using namespace std;
int main() {
    string s;
    cout<<"enter thr sentence\n";
    getline(cin,s);
    int count = 0;
    for(int i= 0;i<s.length();i++){
        if(s[i] == ' '){
            count++;
        }
    }
    cout<<"the no of words are\n"<<count + 1;
    return 0;
}