#include<iostream>
using namespace std;
int main() {
    int arr[5] = {1,2,3,2,1};
    int size = 5;
            for(int i = 0, j = size - 1; i < j; i++, j--){       
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;

            if(arr[i] ==arr[j]){
                cout<<"it is a palindrome\n";
            }
            else {
                cout<<"it is not a palindrome\n";
            }
        }
    for(int  i = 0;i<size;i++){
        cout<<arr[i];
    }
    return 0;

}