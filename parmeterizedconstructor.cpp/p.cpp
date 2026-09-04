#include<iostream>
using namespace std;
class parameterized
{
    public:
    string name;
    int age;
    parameterized(string n, int a)
    {
        name = n;
        age = a;
    } ;
    void display()
    {
        cout<<"your name is :"<<name<<" "<<age<<endl;
    };
};
    
    int main()
    {
        parameterized p("utpal", 20);
        p.display();
        return 0;           
    }