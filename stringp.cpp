#include<iostream>
#include<string>
using namespace std;
int main() {
    string s;
    cout<<"enter the palindrome\n";
    cin>> s;

    for(int d= 0;d<s.length();d++){
        cout<<s[d];
    }

    for(int i = 0; i <s.length()/2;i++)
    {

        for(int j = s.length()-1;j>s.length()/2;j--)
        {

            if(s[i] == s[j]){
                cout<<"the given input is a palindrome\n ";
              
            }
           else{
            cout<<"the given input is not a palindrome\n ";
           }
        }
            
    }
   // if(p>1){
       // cout<<"the given input was a palindrome\n";

   // }
    return 0;


}