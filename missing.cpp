#include<iostream>
using namespace std;
int main() {
    int arr[6] = {1, 2, 4, 5, 6};
    int n = 6;
    int z = n*(n+1)/2;
    int sum = 0;
    for(int i = 0;i<n;i++){
        sum = sum+arr[i];
    }
    cout<<"the way to get the missing number\n "<< z-sum;
    return 0;
}