#include<iostream>
using namespace std;
int main () {
    int arr[8] = {10, -5, 0, 20, -3, 0, 7, -8};
    int size = 8;
    int count_p = 0;
    int count_n = 0;
    int count_z = 0;
    for(int i = 0;i<size;i++){
        if(arr[i]>0){
            count_p++;
        }
        else if(arr[i]<0){
            count_n++;
        }
        else if(arr[i] = 0){
            count_z++;
        }
    }
    cout<< "the positive no is\n"<<count_p;
    cout<< "the negative no is\n"<<count_n;
    cout<< "the zero no is\n"<<count_z;
    return  0;
}