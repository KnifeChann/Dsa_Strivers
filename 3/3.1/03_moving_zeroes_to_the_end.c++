#include<bits/stdc++.h>
using namespace std;

// void move_zeros_to_end(int arr[], int n){
//     int i = 0;
//     int j = 1;
//     while(j < n){
//         if(arr[i] != 0){
//             i++;
//             j++;
//         }
//         else if(arr[j] == 0){
//             j++;
//         }
//         else{
//             swap(arr[i], arr[j]);
//             i++;
//             j++;
//         }
//     }
// }

void move_zeros_to_end(int arr[], int n){
    int i = 0;

    for(int j = 0; j < n; j++){
        if(arr[j] != 0){
            swap(arr[i], arr[j]);
            i++;
        }
    }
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

    move_zeros_to_end(arr, n);

    cout << "Array after moving zeros to end:\n";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
