#include <stdio.h>

int main() {

    int arr[10] = {1, 52, 32, 4, 85};
    int size = 5;

    
    int largest = arr[0];

    for(int i = 1; i < size; i++) {
        if(largest < arr[i]) {
            largest = arr[i];
        }
    }

    
    int minimum = arr[0];

    for(int i = 1; i < size; i++) {
        if(minimum > arr[i]) {
            minimum = arr[i];
        }
    }

    printf("The largest number is %d\n", largest);
    printf("The minimum number is %d\n", minimum);

    return 0;
}