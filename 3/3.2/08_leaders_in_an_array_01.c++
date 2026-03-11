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
    int maxi = INT_MIN;
    for(int i=n-1;i>=0;i--){
        int old = maxi;
        maxi = max(maxi,arr[i]);
        if(maxi> old)
            res.emplace_back(maxi);
    }
    
    reverse(res.begin(), res.end());
    cout << "Array leader elements are: ";

    for(int i = 0; i < res.size(); i++) {
        cout << res[i] << " ";
    }
    return 0;
}