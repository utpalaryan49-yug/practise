#include <iostream>
#include <vector>
using namespace std;

int main() {
    int size;

    cout << "Enter size: ";
    cin >> size;

    vector<int> arr(size);

    cout << "Enter elements: ";

    for(int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "Array: ";

    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}