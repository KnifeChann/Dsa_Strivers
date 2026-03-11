#include<bits/stdc++.h>
using namespace std;

// void left_rotate_the_array_by_d_place(int arr[], int n, int d){
//     if(n == 0) return;
//     d = d % n;   // handle d > n
//     int copy[d];
//     for(int i = 0; i < d; i++){
//         copy[i] = arr[i];
//     }
//     for(int i = d; i < n; i++){
//         arr[i - d] = arr[i];
//     }
//     for(int i = 0; i < d; i++){
//         arr[n - d + i] = copy[i];
//     }
// }   

void left_rotate_the_array_by_d_place(int arr[], int n, int d){
    if(n == 0) return;

    d = d % n;   // handle d > n

    reverse(arr,arr+d);
    reverse(arr+d,arr+n);
    reverse(arr,arr+n);
}    

int main() {
    int n, d;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter number of places to rotate (d): ";
    cin >> d;

    left_rotate_the_array_by_d_place(arr, n, d);

    cout << "Array after left rotation:\n";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
