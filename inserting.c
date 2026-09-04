#include<stdio.h>

int main() {
    int arr[10] = {10,20,30,40,50};
    int pos = 2;
    int element = 99;
    int size = 5;
    for(int i = size;i>pos;i-- ){
        arr[i] = arr[i-1];
    }
    arr[pos] = element;
    size++;
    for(int i = 0;i< size; i++){
        printf("%d ",arr[i]);
    }
    return 0;
}