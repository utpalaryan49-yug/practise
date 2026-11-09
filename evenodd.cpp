#include <iostream>
using namespace std;

bool prime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int k;
    cin >> k;

    cout << 6*k-1 << ": " << (prime(6*k-1) ? "Prime" : "Not Prime") << endl;
    cout << 6*k+1 << ": " << (prime(6*k+1)  ? "Prime" : "Not Prime") << endl;
}
