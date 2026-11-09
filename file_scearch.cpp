#include <iostream>
#include <string>
using namespace std;


bool searchFile(string files[], int size, string target, int index)
{
    if(index == size)   // Base case
        return false;

    if(files[index] == target)
    {
        cout << "File Found!" << endl;
        cout << "Location(Index): " << index << endl;
        return true;
    }

    return searchFile(files, size, target, index + 1);
}

int main()
{
    int n;

    cout << "Enter number of files: ";
    cin >> n;

    string files[n];

    cout << "Enter file names:" << endl;
    for(int i = 0; i < n; i++)
    {
        cin >> files[i];
    }

    string target;
    cout << "Enter file name to search: ";
    cin >> target;

    bool found = searchFile(files, n, target, 0);

    if(!found)
        cout << "File Not Found!" << endl;

    return 0;
}