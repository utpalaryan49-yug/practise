#include<stdio.h>
int main () {
    int arr[15];
    printf("enter the elements of the array \n");
    scanf("%d\n",arr[15]);

   
    int size = 6;
    for(int i = 0;i<size;i++){
        for(int j = i+1;j<size;j++){
            if(arr[i]>arr[j]){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
            }

        }
        for(int i = 0; i < size; i++) {
    printf("%d ", arr[i]);
        }
        return 0;
    }