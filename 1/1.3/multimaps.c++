#include<bits/stdc++.h>
using namespace std;

int main(){
    multimap<int , int> mpp;
    multimap<int, pair<int, int>> mpp1;
    
    // Inserting elements
    mpp.insert({1,2});     // key = 1, value = 2
    mpp.emplace(3,11);     // key = 3, value = 11
    mpp.insert({2,4});     // key = 2, value = 4
    mpp.insert({2,10});    // duplicate key allowed

    // Traversing the multimap
    cout << "Multimap contents:" << endl;
    for(auto it : mpp){
        // it.first = key
        // it.second = value
        cout << it.first << " " << it.second << endl;
    }

    // Finding key 1
    auto it1 = mpp.find(1);
    if(it1 != mpp.end()){
        cout << "Value at key 1: " << it1->second << endl;
    }

    // Counting how many times key 2 appears
    cout << "Count of key 2: " << mpp.count(2) << endl;

    // Finding key 5
    auto it2 = mpp.find(5);
    if(it2 != mpp.end()){
        cout << "Key 5 found" << endl;
    } else {
        cout << "Key 5 not found" << endl;
    }

    return 0;
}
