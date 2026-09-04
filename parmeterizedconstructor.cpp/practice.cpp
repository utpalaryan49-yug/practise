#include<iostream>
using namespace std;
class employee
{
    public:
    string name;
    int salary;
    employee(string n, int s)
    {
        name = n;
        salary = s;
    } ;
    void display()
    {
        cout<<"your name is :"<<name<<" "<< "your salary is :"<<salary<<endl;
    };
    
};

int main()
{
    employee e1("utpal", 2000000000);
    e1.display();
    return 0;           
}