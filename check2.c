#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("%d is NOT a power of 2\n", n);
    } else {
        int i = 1;   // start with 2^0 = 1
        while (i < n) {
            i = i * 2;   // keep multiplying by 2
        }

        if (i == n) {
            printf("%d is a power of 2\n", n);
        } else {
            printf("%d is NOT a power of 2\n", n);
        }
    }

    return 0;
}
