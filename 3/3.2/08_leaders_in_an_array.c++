#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    int arr[n];
    vector<int> res;
    for(int i = 0; i < n; i++) {
        cout << "Enter element: ";
        cin >> arr[i];
    }

    cout << "Array elements are: ";

    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    
    for(int i=0;i<n;i++){
        int leader = true;
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[i]){
                leader = false;
                break;
            }
        }
        if(leader==true) res.emplace_back(arr[i]);
    }
    
    
    cout << "Array leader elements are: ";

    for(int i = 0; i < res.size(); i++) {
        cout << res[i] << " ";
    }
    return 0;
}