#include<iostream>
using namespace std;
class overloading
{
    int a, b;

    public:
    overloading(int x,int y)
{
    a = x;
    b = y;
}    
overloading(int x)
{
    a = x;
    b = 0;              
}   
void display()
{
    cout<<a<<"+ "<<b<<endl;   
    
}
};
int main()
{
    overloading o1(3,4);
    o1.display();
    overloading o2(5);
    o2.display();
    return 0;
}