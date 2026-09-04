    //Write a C++ program that takes a string and checks whether it contains only numeric digits (0–9).
    #include<iostream>
#include<string>
using namespace std;

int main()
{
    string s;

    bool number = true;

    cout << "enter the string: ";

    getline(cin, s);

    for(int i = 0; i < s.length(); i++)
    {
        if(s[i] < '0' || s[i] > '9')
        {
            number = false;
            break;
        }
    }

    if(number)
    {
        cout << "The given string contains only numbers";
    }
    else
    {
        cout << "The given string does not contain only numbers";
    }

    return 0;
}