#include<iostream>
#include<string>
using namespace std;
int main () {
    string s;
    cout<<"enter the word\n";
    cin>>s;
    int count = 0;
    for(int i = 0;i<s.length();i++)
    {
       if(s[i] == s){
        count++;
       }
    }
    cout<<"the word is"<<count;
    return 0;
}