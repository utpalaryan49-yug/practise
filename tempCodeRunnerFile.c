#include<stdio.h>
int main() {
    int arr[10] = {10,20,30,50,4};
    int size = 5;
    int smallest = arr[0];
    for(int i = 1;i<size;i++){
        if(smallest>arr[i]){
            smallest = arr[i];
        }
    }
    printf("the smallest element is %d\n",smallest);
    return 0;
}