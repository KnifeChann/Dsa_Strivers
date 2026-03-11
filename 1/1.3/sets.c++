#include<bits/stdc++.h>
using namespace std;

int main(){
    set<int> st;

    // Inserting elements into set
    st.insert(1);
    st.emplace(2);
    st.insert(2);   // duplicate, will be ignored
    st.insert(4);
    st.insert(3);
    st.insert(5);
    st.insert(6);

    // Find element 3
    auto it = st.find(3);

    // Find element 6
    auto it1 = st.find(6);

    // Erase value 5 directly
    st.erase(5);
    
    // Count occurrence of 1 (set has unique values)
    int cnt = st.count(1);
    cout << "Count of 1: " << cnt << endl;

    // Erase using iterator
    auto it2 = st.find(3);
    st.erase(it2);

    // Find elements
    auto it3 = st.find(2);
    auto it4 = st.find(4);

    // lower_bound and upper_bound
    // lower_bound(x) → first element >= x
    // upper_bound(x) → first element > x
    auto lb = st.lower_bound(2);
    auto ub = st.upper_bound(2);

    // Print set contents
    cout << "Set elements: ";
    for(auto x : st) cout << x << " ";
    cout << endl;

    // Print lower_bound result
    if(lb != st.end())
        cout << "Lower bound of 2: " << *lb << endl;
    else
        cout << "Lower bound not found" << endl;

    // Print upper_bound result
    if(ub != st.end())
        cout << "Upper bound of 2: " << *ub << endl;
    else
        cout << "Upper bound not found" << endl;

    return 0;
}
