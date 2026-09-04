#include<stdio.h>
int main (){
    int arr[15] = {10,20,30,40,50,60,70,80};
    int x;
    printf("enter the element of which position you want to know\n");
    scanf("%d",&x);
    int size = 8;
    for(int i = 0;i<size;i++){
        if( x == arr[i]){
            printf("the position of the element is %d\n",i);
        }

    }
    return 0;
}