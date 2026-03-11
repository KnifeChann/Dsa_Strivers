#include<bits/stdc++.h>
using namespace std;

int main(){
    multiset<int> ms;

    // Insert four 1's
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);

    // Erase all occurrences of 1
    ms.erase(1);   // removes ALL 1's

    // Count remaining 1's
    int cnt = ms.count(1);
    cout << "Count after erase(1): " << cnt << endl;

    // Insert again for demonstration
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);
    ms.insert(1);

    // Erase only one occurrence using iterator
    ms.erase(ms.find(1));

    cout << "Count after erasing one 1: " << ms.count(1) << endl;

    // Erase a range (first two elements)
    auto it1 = ms.find(1);
    auto it2 = it1;
    advance(it2, 2);   // move iterator forward by 2 positions

    ms.erase(it1, it2);

    cout << "Count after erasing two more 1s: " << ms.count(1) << endl;

    return 0;
}
