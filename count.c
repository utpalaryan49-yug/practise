#include<stdio.h>
int main() {
    int arr[10] = {10,10,20,30,30,10};
    int size = 6;
    int count =0;
    int x;
    printf("enter the number which repeats itself\n");
    scanf("%d",&x);
    for(int i = 0;i<size;i++){
        if(arr[i] == x){
            count++;
        }
    }
    printf("the repetion is%d\n   ",count);
    return 0;
}