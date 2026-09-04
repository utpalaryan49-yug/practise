#include <iostream>
using namespace std;

int main() {
    int arr[8] = {0, 10, 0, 20, 30, 0, 40, 50};
    int size = 8;

    int j = 0;

    for(int i = 0; i < size; i++) {

        if(arr[i] != 0) {
            arr[j] = arr[i];
            j++;
        }
    }

    while(j < size) {
        arr[j] = 0;
        j++;
    }

    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}