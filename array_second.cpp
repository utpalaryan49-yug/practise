#include<iostream>
using namespace std;
int main () {    
int arr[5] = {10,25,8,40,30};
int size = 5;
int largest = arr[0];
int slargest ;
for(int i = 0; i<size;i++){
    if(largest<arr[i]){
        slargest = largest;
        largest = arr[i];
        //arr[i] = slargest;
    }
    else if(arr[i] > slargest && arr[i] != largest) {
    slargest = arr[i];
}
}
    cout<<"the second largest no is"<<slargest;
    return 0;
}