#include<iostream>
#include<string>
using namespace std;
int main() {
    string s;
    cout<<"enter the palindrome\n";
    cin>>s;
    int i = 0;
    int j = s.length() - 1;
    while(i<j){
        if(s[i] != s[j])
        {
            cout<<"the given input is not a palindrome\n";
            return 0;
        }
         i++;
            j--;
      
    }
    cout<<"the given input is a palindrome\n";
    return 0;
}