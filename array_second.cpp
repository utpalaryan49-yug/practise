class Solution {
public:
    int secondLargest(vector<int>& arr) {

        int largest = INT_MIN;
        int slargest = INT_MIN;

        for(int i = 0; i < arr.size(); i++) {

            if(arr[i] > largest) {
                slargest = largest;
                largest = arr[i];
            }

            else if(arr[i] > slargest && arr[i] != largest) {
                slargest = arr[i];
            }
        }

        return slargest;
    }
};
