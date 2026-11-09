#include<iostream>
using namespace std;
int main () {
    int n ;
    int fact = 1;

    cout<<"enter the element for factorial  :";
    cin>>n;
    for(int i = 1;i<=n;i++){
        fact = fact*i;
    }
    cout<<"the element of factorial"<<fact;
    return 0;
}