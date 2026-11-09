#include<iostream>
using namespace std;
int main() {
    int j = 0;
    int arr[8] = {0,1,23,4,0,5,0};
    int size = 7;
    for(int i = 0;i<size;i++){
        if(arr[i] == 0){
            swap(arr[i],arr[j]);
            j++;
        }
    }
    for(int i = 0;i<size;i++){
        cout<<arr[i];
    }
    return 0;
}