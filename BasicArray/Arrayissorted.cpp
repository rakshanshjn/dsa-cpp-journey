#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool arraySortedornot(int arr[], int n) {
        for (int i = 0; i < n - 1; i++) {
            if (arr[i] > arr[i + 1]) {
                return false;
            }
        }
        return true;
    } 
};

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    Solution sol;

    if (sol.arraySortedornot(arr, n))
        cout << "Array is Sorted" << endl;
    else
        cout << "Array is Not Sorted" << endl;

    return 0;
}

TIME COMPLEXITY : O(n)
