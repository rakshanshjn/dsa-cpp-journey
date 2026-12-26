#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int reverse(int x) {
        int revNum = 0;
        
        while (x != 0) {
            int ld = x % 10;
            x /= 10;
            
            // Check for positive overflow before multiplying by 10
            if (revNum > INT_MAX / 10 || (revNum == INT_MAX / 10 && ld > 7)) {
                return 0;
            }
            
            // Check for negative underflow before multiplying by 10
            if (revNum < INT_MIN / 10 || (revNum == INT_MIN / 10 && ld < -8)) {
                return 0;
            }
            
            revNum = (revNum * 10) + ld;
        }
        
        return revNum;
    }
};

int main () {
    int n;
    cout << "Enter value of n :";
    cin >> n;
    Solution sol;
    cout << sol.reverse(n) << endl;
    return 0;
}