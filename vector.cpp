#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main()
{
    vector<int>numbers;

    int x;
    int count;
    int largest;
    int sec_lar;

    cout<<"Enter the number of elements";
    cin>>count;

    largest=INT_MIN;
    sec_lar=INT_MIN;
    

    for(int i=0;i<count;i++)
    {
        cin>>x;
        numbers.push_back(x);
    }
    for(int i=0;i<numbers.size();i++)
    {
        if(numbers[i]>largest)
        {
            sec_lar=largest;
            largest=numbers[i];

        }
        if(sec_lar)
        {

        }
    }



    cout<<largest<<" ";
    cout<<sec_lar<<" ";

    
    return 0;
}