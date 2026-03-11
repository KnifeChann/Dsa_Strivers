#include<bits/stdc++.h>
using namespace std;

int main(){
    unordered_map<int , int> mpp;
    unordered_map<int, pair<int, int>> mpp1;
    
    // Inserting elements
    mpp[1] = 2;          // key = 1, value = 2
    mpp.emplace(3,11);   // key = 3, value = 11
    mpp.insert({2,4});   // key = 2, value = 4

    // Updating value
    mpp[2] = 10;         // key 2 now has value 10

    // Traversing the unordered_map
    cout << "Unordered map contents:" << endl;
    for(auto it : mpp){
        // Order is NOT sorted
        cout << it.first << " " << it.second << endl;
    }

    // Accessing values
    cout << "Value at key 1: " << mpp[1] << endl;

    // If key doesn't exist, it gets created with value 0
    cout << "Value at key 5: " << mpp[5] << endl;

    // Finding key 3
    auto it1 = mpp.find(3);
    if(it1 != mpp.end()){
        cout << "Value at key 3: " << it1->second << endl;
    }

    // Finding key 6
    auto it2 = mpp.find(6);
    if(it2 != mpp.end()){
        cout << "Key 6 found" << endl;
    } else {
        cout << "Key 6 not found" << endl;
    }

    return 0;
}
