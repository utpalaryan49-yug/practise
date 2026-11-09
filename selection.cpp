#include<iostream>
using namespace std;

int main () {+
    int arr[5] = {1,5,6,3,2};
    int size = 5;

    for(int i = 0; i<size; i++){
        int largest = i;

        for(int j = i+1; j<size; j++){
            if(arr[largest] < arr[j]){
                largest = j;
            }
        }

        swap(arr[i], arr[largest]);
    }

    for(int i = 0; i<size; i++){
        cout << arr[i] << " ";
    }

    return 0;
}