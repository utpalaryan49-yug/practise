/*You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.

You may assume that each input would have exactly one solution, and you may not use the same element twice.

You can return the answer in any order.*/

 #include<stdio.h>
int main(){
    int nums[10]={2,30,5,19,17};
    int size = 5;
    int target = 24;
    for(int i = 0;i<size - 1;i++){
        if(nums[i] + nums[i+1] == target){
            printf("we got the answer %d and %d\n",i,i+1);
        }
    
    }
return 0;
}
 
