#include <iostream>
using namespace std;

class complex {
public:
    int real, imag;

    // Fixed constructor using an initializer list
    complex(int r, int i) : real(r), imag(i) {}

    // Fixed operator overloading with parameter name 'c'
    complex operator +(complex c) {
        return complex(real + c.real, imag + c.imag);
    }
};

int main(){ 
    complex c1(2, 3); 
    complex c2(4, 5);
    
    
    complex c3 = c1 + c2;

    
    cout << c3.real << " + " << c3.imag << "i" << endl;
    
    return 0;
}