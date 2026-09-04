#include<stdio.h>
int main () {
    int arr[10] = {10,20,30,40,50};
    int sum = 0;
    int size = 5;
    for(int i = 0;i<size;i++)
    {
        sum=sum+arr[i]; 
    }
    printf("%d\n",sum);
    float z = (float) sum/size;
    printf("the average is %.2f", z);
    return 0;
}