#include <iostream>
using namespace std;

int fibonacci(int n) {
    int a = 0;
    int b = 1;

    for (int i = 0; i < n; i++) {
        int c = a + b;
        a = b;
        b = c;
    }

    return a;
}

int main() {
    int n;

    cout << "Enter the position: ";
    cin >> n;

    cout << "Fibonacci number is: " << fibonacci(n);

    return 0;
}