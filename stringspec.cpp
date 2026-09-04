#include<iostream>
#include<string>
using namespace std;
int main() {
    bool number = true;
    string s;
    cout<<"enter the string:  ";
    getline(cin,s);
    for(int i = 0;i<s.length();i++)
    {
        if(s[i] >= 'A' && s[i] <= 'Z' || s[i] >= 'a' && s[i] <= 'z'||s[i] >= '0' && s[i] <= '9'){
            number = false;
        }

    }
    if(number){
        cout<<"the given string only contains no:  ";
    }
    else {
        cout<<"it also contains special characters:";
    }
    return 0;
}