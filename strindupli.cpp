#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s;
    string p = "";

    cout << "enter the string: ";
    getline(cin, s);

    for(int i = 0; i < s.length(); i++)
    {
        bool number = true;

        for(int j = 0; j < p.length(); j++)
        {
            if(s[i] == p[j])
            {
                number = false;
                break;
            }
        }

        if(number)
        {
            p = p + s[i];
        }
    }

    cout << "The string without duplicate characters: " << p;

    return 0;
}