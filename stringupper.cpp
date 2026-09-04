#include<iostream>
#include<string>
using namespace std;
int main() {
    int count = 0;
    int detect = 0;
    string s;
    cout<<"enter the string\n";
    getline(cin,s);
    for(int i= 0;i<s.length();i++){
        if(s[i] >= 'a' && s[i] <= 'z'){
            count++;
        }
        if(s[i] >= 'A' && s[i] <= 'Z'){
            detect++;
        }

    }
    cout<<"the number of alphabet are capital;\n"<<detect;
        cout<<"the number of alphabet are small;\n"<<count;
}