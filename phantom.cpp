#include <iostream>
using namespace std;

class simple
{
    public:
    string name;
    void display(){
        cout<<"your name is :"<<name <<endl;
    }        
};
class simple2
{
    public:
    int age;
    void display(){
        cout<<"your age is :"<<age;
    }
};
simple s;
simple2 s2;


int main() {
    s.name = "phantom";
    s.display();
    s2.age = 20;
    s2.display();
    return 0;
}
