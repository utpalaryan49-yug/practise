#include <iostream>
using namespace std;

int main() {
    int arr[8] = {1, 2, 1, 3, 1};
    int size = 5;
    int count = 0;

    for (int i = 0; i < size - 1; i++) {
        if (arr[i] == arr[i + 1]) {
            count++;
            cout << "Duplicate at index " << i 
                 << " (value " << arr[i] << ") -> count = " << count << endl;
        }
    }

    return 0;
}
