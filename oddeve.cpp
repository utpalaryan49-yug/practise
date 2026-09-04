#include<iostream>
using namespace std;
int main() {

int arr[7] = {10, 5, 20, 3, 8, 7, 4};
int size = 7;
int sum_e = 0;
int sum_o = 0;
for(int i = 0;i<size;i++){
    if(arr[i]%2 == 0){
        sum_e = sum_e+ arr[i];
    }
    else {
        sum_o = sum_o+arr[i];
    }
}
    cout<<"the sum of the even no is\n "<<sum_e;
     cout<<"the sum of the odd no is\n "<<sum_o;
    

        return 0;
}