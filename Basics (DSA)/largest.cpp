#include <bits\stdc++.h>
using namespace std;

class Solution {
    public :
    int largest(int n){
        if (n == 0) {
            return 0;
        }
        int largest = 0;
        while (n > 0) {
            int n = n % 10;
            if (n > largest){
                largest = n;
            }
            n = n/10;
        }
        return largest;
    }
};
int main(){
    int n ;
    cout << "Enter a value :";
    cin >> n;
    Solution sol;
    cout << "Largest num is :" << sol.largest(n) << endl;
    return 0;
}