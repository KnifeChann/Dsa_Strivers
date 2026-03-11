#include<bits/stdc++.h>
using namespace std;

void left_rotate_the_array_by_one_place(int arr[], int n){
    if(n==0) return ;
    int temp = arr[0];
    for(int i= 1; i<n; i++){
        arr[i-1]= arr[i];
    }
    arr[n-1] = temp;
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

    left_rotate_the_array_by_one_place(arr, n);

    cout << "Array after left rotation:\n";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
