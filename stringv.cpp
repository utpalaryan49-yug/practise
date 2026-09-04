#include<iostream>
#include<string>
using namespace std;
int main() {
    string s;
    cout<<"enter a vowel word\n";
    cin>>s;
    int count = 0;
    for(int i = 0;i<s.length();i++){    
        if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
  {
        count++;

    }
}
    cout<<"the no of vowel words are\n"<<count;
    return 0;
}