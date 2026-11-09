#include<iostream>
using namespace std;
int main () {
    int arr[5] = {0,1,2,3,4,5}
    int target;
    cout<<"enter the number you want to scearch: ";
    cin>>target;
    int right = 6;
    int left = 0;
    int average = (right +  left)/2 ;
    if( average < target){
        for(int i = 4;i<6;i++){
            cout<<"found the element";
        }
    }
    if(average> target){
        for(int i=0;i<3;i++){
            cout<<"we found element in the left";
        }
    }
    else {
        cout<<"the element is the middle element ";
    } 
            return 0;
}