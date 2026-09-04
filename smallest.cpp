#include<iostream>
using namespace std;
int main () {
    int arr[6] = {10, 25, 8, 40, 30, 15};
    int size = 6;
    //int smallest ;
    int  smallest  = arr[0];
    for(int i = 1;i<size;i++){
        if(smallest>arr[i] ){
            
            smallest = arr[i];
        
       
    }
}
    cout<<"the smallest no is\n"<<smallest;
    return 0;
}