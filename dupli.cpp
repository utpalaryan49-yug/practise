#include <iostream>
using namespace std;

int main() {

  int arr[8] = {10, 20, 30, 40, 20, 50, 30, 60};
    int size = 8;

    for(int i = 0; i < size; i++) {

        int count = 0;

        for(int j = 0; j < size; j++) {

            if(arr[i] == arr[j]) {
                count++;
                
            }
        
        }
       

        if(count > 1) {
            cout << arr[i] << " ";
            break;
        }
    }

    return 0;
}