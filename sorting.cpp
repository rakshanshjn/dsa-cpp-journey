// Selection sort
#include <bits/stdc++.h>
using namespace std;
void bubble_sort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n-1; i++){
        int mini = i;
        for (int j = i + 1; j< n; j++){
            if (arr[j] < arr[mini]){
                mini = j;
                swap(arr[i] , arr[mini]);
            }
            
        }
        
    }
    cout << "After sorting :\n ";
    for (int num : arr){
        cout << num << " ";
    }
    cout << endl;

   
};
int main () {
     vector<int> arr = {13,46,24,52,20,9};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Before sorting:\n";
    for (int num : arr){
        cout << num << " ";

    }
    cout << endl;
    bubble_sort(arr);
    return 0;

}

// Bubble sort
#include <bits/stdc++.h>
using namespace std;

void bubble_sort(vector<int>& arr){
    int n = arr.size();
    for (int i = n-1; i>= 0; i--){
        for (int j = 0; j <= i-1; j++) {
            if (arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
    cout << "After sorting: \n";
    for (int num : arr){
        cout << num << " ";
    }
    cout << endl;
};
int main () {
    vector<int> arr = {13, 46, 24, 52, 20, 9};
    cout << "Before sorting:\n ";
    for (int num: arr){
        cout << num << " ";
    }
    cout << endl;

    bubble_sort(arr);
    return 0;
}

// Bubble sort (optimal approach)
#include <bits/stdc++.h>
using namespace std;

void bubble_sort(vector<int>& arr){
    int n = arr.size();
    for (int i = n-1; i>= 0; i--){
        int didswap = 0;
        for (int j = 0; j <= i-1; j++) {
            if (arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
                didswap = 1;
            }
        }
        if (didswap == 0) {
            break;
        }
    }
    cout << "After sorting: \n";
    for (int num : arr){
        cout << num << " ";
    }
    cout << endl;
};
int main () {
    vector<int> arr = {13, 46, 24, 52, 20, 9};
    cout << "Before sorting:\n ";
    for (int num: arr){
        cout << num << " ";
    }
    cout << endl;

    bubble_sort(arr);
    return 0;
}

// Insertion_sort
#include <bits/stdc++.h>
using namespace std;
void insertion_sort(int arr[] , int n) {
    for (int i = 0; i <= n-1; i++){
        int j = i;
        while (j > 0 && arr[j-1] > arr[j]) {
            int temp = arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = temp;
            j--;

        }
        
    }
    
}
int main() {
    int n;
    cout << "Enter the value :";
    cin >> n;
    int arr[n];
    for (int i = 0; i<n; i++) cin >> arr[i];
    insertion_sort(arr,n);
    for (int i = 0; i<n; i++){
        cout << arr[i] << " ";
    }
    return 0;

}