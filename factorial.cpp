#include <iostream>
using namespace std;

class Solution {
public:
    int factorial(int n) {
        int fact = 1;

        for (int i = 1; i <= n; i++) {
            fact *= i;
        }

        return fact;
    }
};

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    Solution sol;

    cout << "Factorial of " << n
         << " is " << sol.factorial(n)
         << endl;

    return 0;
}