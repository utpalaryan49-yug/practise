#include <iostream>
using namespace std;

int main() {
    int arr[10] = {10, 20, 30, 40, 50};
    int size = 5;

    int sorted = 1;

    for(int i = 0; i < size - 1; i++) {

        if(arr[i] > arr[i + 1]) {
            sorted = 0;
        }
    }

    if(sorted == 1) {
        cout << "Array is sorted";
    }
    else {
        cout << "Array is not sorted";
    }

    return 0;
}