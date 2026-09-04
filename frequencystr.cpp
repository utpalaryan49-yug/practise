#include<iostream>
#include<string>
using namespace std;
int main() {
    
    string s;
    cout<<"enter the value of string:  ";
    getline(cin,s);
    for(int i  = 0;i<s.length();i++){
        int count =0;
        for(int j = 0;j< s.length();j++){
            if(s[i] == s[j]){
                count++;
                
            }
        }
         cout<<"the value of the string is\n"<<s[i]<<count;
    }
   
    return 0;

}