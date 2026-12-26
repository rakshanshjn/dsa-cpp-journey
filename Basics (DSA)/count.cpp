#include <bits/stdc++.h>
using namespace std;
class Solution {
    public :
    int countDigits(int n){
        if (n == 0)
        return 1;

        int count = 0;

        n = abs(n);
        while (n != 0){
            count ++ ;
            n /= 10;
        }
        return count;
    }
};
int main () {
    int n;
    cout << "Enter value of n :";
    cin >> n;
    Solution sol;
    cout << "Number of digits :" << sol.countDigits(n) << endl;
    return 0;
}
