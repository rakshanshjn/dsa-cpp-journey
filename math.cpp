#include <bits/stdc++.h>
using namespace std;
class Solution {
    public:
    int reverse (int n) {
        int revNum = 0;
        while ( n > 0) {
            int ld = n % 10;
            revNum = (revNum * 10) + ld;
            n = n / 10;
        }
        return revNum;
    }
};
class Solution2 {
    public:
    int count (int n) {
        int count = 0;
        while ( n > 0) {
            int ld = n % 10;
            count ++;
            n = n/ 10;
        }
        return count;
    }
};
class Solution3 {
public:
    bool isPalindrome(int n) {
        int revNum = 0;
        int dup = n;
        while (n > 0) {
            int ld = n % 10;
            revNum = (revNum * 10) + ld;
            n = n / 10;
        }
        return dup == revNum;
    }
};
void printDivisors(int n) {
    vector <int> ls;
    for (int i = 1; i*i<n; i++) {
        if (n % i == 0) {
            ls.push_back(i);

            if (n / i != i){
                ls.push_back(n/i);
            }

            

        }
    }
    sort (ls.begin(), ls.end());
    for (auto it: ls) cout << it << " ";

}

int main() {
    int n;
    cout << "Enter a number:";
    cin >> n;
    printDivisors(n);
    return 0;
}

// Euclidian method for GCD (optimal solution)
#include <bits/stdc++.h>
using namespace std;

int findGcd (int a, int b) {
    while ( a > 0 && b > 0) {
        if ( a > b) {
            a = a % b;

         }
         else {
            b = b % a;
         }
       
    }
    if (a == 0) {
        return b;
    }
    return a;
}

int main () {
    int a = 15, b = 5;
    int gcd = findGcd(a,b);
    cout << "GCD of "<< a << " and "<<  b << " is : "<<  gcd << endl;
    return 0;

}


   

