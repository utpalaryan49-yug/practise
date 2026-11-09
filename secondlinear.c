#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int target;
    printf("Enter the element you want to search: ");
    scanf("%d", &target);

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            printf("Element %d found at position %d\n", target, i);
            count++;
        }
    }

    if (count == 0) {
        printf("Element %d not found in the array\n", target);
    }

    return 0;
}
