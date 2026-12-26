#include <bits/stdc++.h>
using namespace std;
class Solution {
    public :
    bool isPalindrome(int n){
        if (n < 0) {
            return false;
        }
        long long revNum = 0;
        int dup = n;
        while (n > 0) {
            int ld = n % 10;
            revNum = (revNum * 10) + ld;
            n = n/10;
        }
        return dup == revNum;
    }
};
int main() {
    int n;
    cout << "Enter value of n :";
    cin >> n;
    Solution sol;
    if (sol.isPalindrome (n)){
        cout << "palindrome." << endl;
    } else {
        cout << "Not Palindrome." << endl;
    }
    return 0;
}
