#include<bits/stdc++.h>
using namespace std;


bool Arrayissortedornot(int arr[], int n){
    for(int i = 0;i <n-1;i++){
        if(arr[i] > arr[i+1]){
            return false;
        }
    }
    return true;
} 

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    bool x = Arrayissortedornot(arr, n);
    cout << "The array is sorted: " << x;

    return 0;
}
