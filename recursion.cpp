#include  <bits/stdc++.h>
using namespace std;
class Recurrsion1 {
    public :

    void printName (string name , int count, int N) {
        if ( count == N)
        return ;

        cout << name <<"\n";
        printName (name , count + 1, N);

        
    }
};
// 1 to N
class Recurrsion2 {
    public :
    void printNumbers(int i , int n) {
        if ( i > n)
        return;

        cout << i << " ";
        printNumbers(i + 1 , n);

    }
};


int main () {
    Recurrsion2 rec;
    int n = 5;
    rec.printNumbers(1,n);
    cout << "\n";
    return 0;

    
}
//factorial
#include <bits/stdc++.h>
using namespace std;

int factorial (int x){
    if (x == 0) {
        return 1;
    }
    return x * factorial(x-1);
}
int main () {
    int x;
    cout << "Enter a number:";
    cin >> x;
    cout << factorial(x)<< endl;
    return 0;
}

// Reverse Array
void reverseArray(vector<int> &arr) {
    reverse(arr.begin(), arr.end());

};
int main () {
    vector<int> arr = {1,2,3,4,5};
    reverseArray(arr);
    for (int num : arr) {
        cout << num  << " ";
    }
    return 0;
}

// Palindrome
#include <bits/stdc++.h>
using namespace std;
bool isPalindrome(int i , string& s) {
    if (i >= s. length() / 2) return true;

    if (s[i] != s[s.length() - i - 1])return false;
    return isPalindrome (i+1 ,s);

}
int main () {
    string s = "sanat";
    cout << isPalindrome(0 , s) << endl;
    return 0;
}

// Fibonacci sequence
#include <bits/stdc++.h>
using namespace std;

int main () {
    int n = 5;
    if (n == 0) {
        cout << "The Fibonacci sequence until " << n << " th term is : " << endl;
        cout << 0;

    }
    else {
        int secondlast = 0; // term just before the last term.
        int last = 1; // the term before the current term.
        cout << "The Fibonacci sequence until " << n << " th term is : " << endl;
        cout << secondlast << " " << last << " ";

        for (int i = 2; i <= n; i++) {
            int cur = secondlast + last;
            secondlast = last;
            last = cur;
            cout << cur << " ";

        }
    }
    return 0;
}