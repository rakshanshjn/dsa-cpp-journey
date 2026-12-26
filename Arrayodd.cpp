#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countOdd(int arr[], int n) {
        int oddCount = 0;

        for (int i = 0; i < n; i++) {
            if (arr[i] % 2 != 0) {
                oddCount++;
            }
        }

        return oddCount;
    }
};
int main() {
    int arr[] = {1, 2, 3, 9, 5};
    int n = 5;

    Solution sol;

    cout << "Count of odd elements in array is: "
         << sol.countOdd(arr, n) << endl;

    return 0;
}