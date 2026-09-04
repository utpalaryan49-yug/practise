#include<stdio.h>

int main() {
    int arr[10]= {1,52,32,4,85};
    int size = 5;
    int largest = arr[0];
    for(int i =1;i<size;i++){
        if(largest<arr[i]){
           largest = arr[i];
        }
      
      
    }
      printf("the largest number is %d\n",largest);
    return 0 ;
}