#include<bits/stdc++.h>
using namespace std;

// int largestelementinarray(int arr[], int n){
//     sort(arr, arr + n);  
//     return arr[n - 1];    
// }
int largestelementinarray(int arr[], int n){
    int maxi = INT_MIN;
    for(int i = 0; i < n; i++){
        maxi = max(maxi, arr[i]);
    }
    return maxi;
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

    int x = largestelementinarray(arr, n);
    cout << "Largest element: " << x;

    return 0;
}
