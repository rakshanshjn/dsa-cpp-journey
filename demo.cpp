#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int arrayOdd(int arr[], int n) {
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
    int arr[] = {1, 3, 5, 4, 2};
    int n = 5;

    Solution obj;

    cout << "Count of odd elements is: " << obj.arrayOdd(arr, n);

    return 0;
}