#include <bits/stdc++.h>
using namespace std;

class Solution {
    public : 
    void reverse(int arr[] , int n){
        int left = 0;
        int right = n-1;
        while (left < right){
            int temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;
            left++;
            right--;

        }
    }
};
int main() {
    int arr[] = {1,2,3,4,5};
    int n = 5;
    

    Solution sol;
    sol.reverse(arr,n);
    cout << "Reversed array: " ;
    for (int i =0; i<n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}

