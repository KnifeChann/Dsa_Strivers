#include<bits/stdc++.h>
using namespace std;

// Comparator function
bool comp(pair<int, int> p1, pair<int, int> p2){
    // Sort by second element (ascending)
    if(p1.second < p2.second){
        return true;
    }
    // If second elements are equal
    else if(p1.second == p2.second){
        // Sort by first element (descending)
        if(p1.first > p2.first){
            return true;
        }
    }
    return false;
}

int main(){
    vector<pair<int,int>> v = {{1,3}, {2,2}, {4,2}, {5,1}};

    // Sorting using custom comparator
    sort(v.begin(), v.end(), comp);

    // Print result
    for(auto it : v){
        cout << it.first << " " << it.second << endl;
    }

    return 0;
}
