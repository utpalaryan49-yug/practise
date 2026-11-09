#include<iostream>
using namespace std;
int show(int n){
    if(n == 0){     
    return 1;
      }
     show(n-1);
     cout<<n<<" ";
}
int main () {
    show(5);
    return 0;
}