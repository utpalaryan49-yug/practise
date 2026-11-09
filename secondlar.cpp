#include<iostream>
using namespace std;
int main () {
    int arr[5] = {2,5,1,8,6};
    int size = 5;
    int lar = arr[0];
    int slar = INT_min;
    for(int i = 0;i<arr.size();i++){
        if(lar<arr[i]){
            slar = largest;
            largest = arr[i];
        }
        else if(arr[i]>slar && arr[i]!=lar){
            slar = arr[i];
        }
    }
}