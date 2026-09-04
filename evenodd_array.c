#include<stdio.h>
int main() {
    int arr[10] = {10,20,30,40,50,55};
    int size = 6;
    int even = 0;
    int odd = 0;
    for(int i = 0;i<6;i++){
        if(arr[i]%2 == 0){
            even++;
        }
        else {
            odd++;
        }
    }
    printf("the given odd number is %d\n",odd);
     printf("the given even number is %d\n",even);
     return 0;
}