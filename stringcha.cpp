#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s;
    cout << "enter the string: ";
    getline(cin, s);

    int maxCount = 0;
    char maxChar;

    for(int i = 0; i < s.length(); i++)
    {
        int count = 0;

        for(int j = 0; j < s.length(); j++)
        {
            if(s[i] == s[j])
            {
                count++;
            }
        }

        if(count > maxCount)
        {
            maxCount = count;
            maxChar = s[i];
        }
    }

    cout << "The most frequent character is: " << maxChar;
    cout << "\nIt occurs " << maxCount << " times";

    return 0;
}