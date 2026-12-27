#include <bits/stdc++.h>
using namespace std;
class Solution {
    public :
    int countArray(int arr[] , int n){
        int count = 0;
        for (int  i= 0; i<n; i++){
            count += arr[i];
        }
        return count;
    }
};
int main() {
    int n;
    cout << "Enter the number of elements : ";
    cin >> n;

    int arr[n];
    cout << "Enter array elements : ";
    for (int i = 0; i<n; i++) {
        cin >> arr[i];
    }
    Solution sol;
    cout << "sum of elements in array is :" << sol.countArray(arr , n) << endl;
    return 0;
}

TIME COMPLEXITY : O(n)
SPACE : O(1)
