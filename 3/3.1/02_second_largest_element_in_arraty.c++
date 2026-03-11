#include<bits/stdc++.h>
using namespace std;

// int Secondlargestelementinarray(int arr[], int n){

// int Secondlargestelementinarray(int arr[], int n){
//     int maxi = INT_MIN;
//     for(int i= 0;i<n;i++){
//         maxi = max(maxi, arr[i]);
//     }
//    ;;.
//     int maxa = INT_MIN;
//     for(int i =0; i<n; i++){
//         if(arr[i]!=maxi){
//             maxa = max(maxa,arr[i]);
//         }
//     }
//     if(maxa == INT_MIN) return -1;
//     return maxa;
// }

int Secondlargestelementinarray(int arr[], int n){
    if(n < 2) return -1;

    int largest = arr[0];
    int second = INT_MIN;

    for(int i = 1; i < n; i++){
        if(arr[i] > largest){
            second = largest;
            largest = arr[i];
        }
        else if(arr[i] < largest && arr[i] > second){
            second = arr[i];
        }
    }

    if(second == INT_MIN) return -1;
    return second;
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

    int x = Secondlargestelementinarray(arr, n);
    cout << "Largest element: " << x;

    return 0;
}
