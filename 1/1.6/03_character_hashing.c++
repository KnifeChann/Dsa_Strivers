#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter number of characters: ";
    cin >> n;

    vector<char> arr(n);
    cout << "Enter " << n << " characters:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Hash array for 'a' to 'z'
    vector<int> hash(26, 0);

    // Store frequency
    for (int i = 0; i < n; i++) {
        hash[arr[i] - 'a']++;
    }

    int q;
    cout << "Enter number of queries: ";
    cin >> q;

    while (q--) {
        char ch;
        cout << "Enter character to find frequency: ";
        cin >> ch;

        cout << "Frequency: " << hash[ch - 'a'] << "\n";
    }

    return 0;
}
