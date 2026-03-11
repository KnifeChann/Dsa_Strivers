#include<bits/stdc++.h>
using namespace std;

int main(){
    map<int , int> mpp;
    map<int, pair<int, int>> mpp1;
    
    // Inserting elements
    mpp[1] = 2;          // key = 1, value = 2
    mpp.emplace(3,11);   // key = 3, value = 11
    mpp.insert({2,4});   // key = 2, value = 4

    // Correct syntax to update value
    mpp[2] = 10;         // now key 2 has value 10

    // Traversing the map
    for(auto it : mpp){
        // it.first = key
        // it.second = value
        cout << it.first << " " << it.second << endl;
    }

    // Accessing values
    cout << "Value at key 1: " << mpp[1] << endl;

    // If key doesn't exist, map creates it with value 0
    cout << "Value at key 5: " << mpp[5] << endl;

    // Finding key 3
    auto it1 = mpp.find(3);
    if(it1 != mpp.end()){
        cout << "Value at key 3: " << it1->second << endl;
    }

    // Finding key 5
    auto it2 = mpp.find(5);
    if(it2 != mpp.end()){
        cout << "Key 5 found" << endl;
    } else {
        cout << "Key 5 not found" << endl;
    }

    return 0;
}
