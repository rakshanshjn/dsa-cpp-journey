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
    int arr[] = {1,2,4,3,5};
    int n = 5;
    Solution sol;
    cout << "sum of elements in array is :" << sol.countArray(arr , n) << endl;
    return 0;
}