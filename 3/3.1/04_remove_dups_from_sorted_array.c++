#include<bits/stdc++.h>
using namespace std;

// int remove_dups_from_sorted_array(int arr[], int n){
//     set<int> st;
//     for(int i = 0; i<n; i++){
//         st.insert(arr[i]);
//     }
//     int len  = st.size();
//     return len;
// }    

int remove_dups_from_sorted_array(int arr[], int n){
    if(n == 0) return 0;
    
    int i = 0;
    int count = 1;
    for(int j = 1; j <n ; j++){
        if(arr[j]!=arr[i]){
            i++;
            arr[i] = arr[j];
            count++;
        }
    }
    return count;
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

    int newSize = remove_dups_from_sorted_array(arr, n);

    cout << "Number of unique elements: " << newSize << endl;
    cout << "Array after removing duplicates:\n";

    for(int i = 0; i < newSize; i++){
        cout << arr[i] << " ";
    }

    return 0;
}
