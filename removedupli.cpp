#include <iostream>
using namespace std;

int main() {
    int arr[8] = {1, 1, 2, 2, 3, 4, 4};
    int size = 7;

    int j = 1;

    for(int i = 1; i < size; i++) {
        if(arr[i] != arr[i - 1]) {
            arr[j] = arr[i];
            j++;
        }
    }

    cout << "Unique elements: ";

    for(int i = 0; i < j; i++) {
        cout << arr[i] << " ";
    }

    cout << "\nNumber of unique elements: " << j;

    return 0;
}