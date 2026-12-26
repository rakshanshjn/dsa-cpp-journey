#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countDigits(int x) {

        if (x == 0)
            return 1;

        int count = 0;

        while (x != 0) {
            int ld = x % 10;
            x /= 10;
            count++;
        }

        return count;
    }
};

int main() {
    int n;
    cout << "Enter value of n : ";
    cin >> n;

    Solution sol;
    cout << "Number of digits: " << sol.countDigits(n) << endl;

    return 0;
}