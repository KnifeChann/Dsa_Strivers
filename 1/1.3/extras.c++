#include<bits/stdc++.h>
using namespace std;

int main(){

    // ---------------- POPCOUNT ----------------
    cout << "POPCount Example" << endl;
    int x = 7; // binary: 111
    cout << "Number: " << x << endl;
    cout << "Set bits: " << __builtin_popcount(x) << endl;
    cout << endl;


    // ---------------- SORTING ----------------
    vector<int> v = {4,1,7,3,9,2};

    cout << "Original vector: ";
    for(int i : v) cout << i << " ";
    cout << endl;

    // Ascending sort
    sort(v.begin(), v.end());
    cout << "Ascending sort: ";
    for(int i : v) cout << i << " ";
    cout << endl;

    // Descending sort
    sort(v.begin(), v.end(), greater<int>());
    cout << "Descending sort: ";
    for(int i : v) cout << i << " ";
    cout << endl << endl;


    // ---------------- MAX & MIN ELEMENT ----------------
    vector<int> v2 = {4,1,7,3,9,2};

    auto maxIt = max_element(v2.begin(), v2.end());
    auto minIt = min_element(v2.begin(), v2.end());

    cout << "Max element: " << *maxIt << endl;
    cout << "Min element: " << *minIt << endl;
    cout << "Index of max: " << (maxIt - v2.begin()) << endl;
    cout << endl;


    // ---------------- NEXT PERMUTATION ----------------
    vector<int> p = {1,2,3};

    cout << "Permutations of {1,2,3}:" << endl;

    do{
        for(int i : p)
            cout << i << " ";
        cout << endl;
    }while(next_permutation(p.begin(), p.end()));

    return 0;
}
