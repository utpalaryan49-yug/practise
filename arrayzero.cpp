#include<iostream>
using namespace std;
int main () {
    int arr[8] = {0, 10, 0, 20, 30, 0, 40, 50};
    int size = 8;
    arr[0] = 50;
    arr[1] = 40;
    arr[2] = 30;
    arr[3] = 20;
    arr[4] = 10;
    arr[5] = 0;
    arr[6] = 0;
    arr[7] = 0;

    for(int i = 0;i<size;i++){
        cout<<arr[i];
    }
    return 0;
}
