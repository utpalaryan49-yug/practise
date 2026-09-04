#include<iostream>
using namespace std;
int main() {
    int arr[6] = {10,20,10,30,20,10};
    int size = 6;
    int x;
    cout<<"enter the frequency of the element\n";
    cin>>x;
    int count = 0;
    for(int i =0;i<size;i++){
        if(x == arr[i]){
            count++;
        }
    }
    cout<<"the number is repeated \n"<< count;
    return 0;
}