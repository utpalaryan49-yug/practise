#include<stdio.h>

int main() {
    int arr[4] = {20,30,40,60};
    arr[2] = 90;
    for(int i = 0;i<4;i++){
        printf("%d\n",arr[i]);
    }
    return 0;
}