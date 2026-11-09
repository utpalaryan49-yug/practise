#include <iostream>
#include <vector>

using namespace std;

int binarysc(vector<int>& arr, int target) {
    int l = 0;
    int r = arr.size() - 1;
    
    // Added the while loop to keep searching
    while (l <= r) {
        int m = l + (r - l) / 2; // Fixed: using (r - l) instead of (r - m)
        
        if (arr[m] == target) {
            return m;
        }
        else if (arr[m] < target) {
            l = m + 1;
        }
        else { 
            r = m - 1;
        }
    }
    return -1; // Element not found
}

int main() {
    vector<int> arr = {2, 3, 4, 5, 6, 7, 8, 9, 10};
    int target = 10;
    cout << binarysc(arr, target) << "\n"; // Fixed: "\n" instead of "/n"
    return 0; 
}