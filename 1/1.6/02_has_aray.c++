#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // assuming numbers are in range 0–12
    vector<int> hash(13, 0);

    for (int i = 0; i < n; i++) {
        hash[arr[i]]++;
    }

    int q;
    cout << "Enter number of queries: ";
    cin >> q;

    while (q--) {
        int number;
        cout << "Enter number to find frequency: ";
        cin >> number;

        if (number >= 0 && number < 13)
            cout << "Frequency: " << hash[number] << "\n";
        else
            cout << "Frequency: 0\n";
    }

    return 0;
}
