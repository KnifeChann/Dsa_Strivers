#include<bits/stdc++.h>
using namespace std;

int linear_search(int arr[], int n, int key){
    for(int i= 0; i<n; i++){
        if(key == arr[i]){
            return i;
        }
    }
    return -1;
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

    int key;
    cout << "Enter element to search: ";
    cin >> key;

    int result = linear_search(arr, n, key);

    if(result == -1){
        cout << "Element not found";
    } else {
        cout << "Element found at index: " << result;
    }

    return 0;
}
