#include <bits/stdc++.h>
using namespace std;
class Solution {
    public :
    int countOdd(int arr[] , int n){
        int oddCount = 0;
        for (int i = 0; i<n; i++){
            if (arr[i] % 2 != 0){
                oddCount++;
            }

        }
        return oddCount;
    }
};
int main(){
    int n;
    cout << "Enter number of elements :";
    cin >> n;

    int arr[n];
    cout << "Enter array elements : ";
    for (int i = 0; i<n; i++){
        cin >> arr[i];
    }
    Solution sol;
    cout << "The odd elements present in the array : " << sol.countOdd(arr , n) << endl;
    return 0;
}


TIME COMPLEXITY : O(n)
