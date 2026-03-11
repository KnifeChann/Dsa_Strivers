#include<bits/stdc++.h>
using namespace std;

int main(){
    
    vector<int> v;
    v.push_back(1);
    v.emplace_back(2);
    cout << v[0] << v[1] << endl;
    
    vector<pair<int,int>> v2;
    v2.push_back({1,2});
    v2.emplace_back(3,4);
    cout << v2[0].second << v2[1].first << endl;

    vector<int> v3(5,100);
    vector<int> v4(5);

    vector<int> v5(5,20);
    vector<int> v6(v5); 
    
    vector<int> v7 {1,2,3,4,5};
    vector<int>::iterator it1 = v7.begin();
    cout << *(it1) << " ";
    it1++;
    cout << *(it1) << " ";
    it1 = it1 + 2;
    cout << *(it1) << " " << endl;
    
    vector<int>::iterator it2 = v7.end();
    vector<int>::reverse_iterator it3 = v7.rend();
    vector<int>::reverse_iterator it4 = v7.rbegin();
    
    cout << v[0] << " " << v.at(0) << endl;
    cout << v.back() << " " << endl; 
    
    for(vector<int>::iterator it = v7.begin(); it != v7.end() ; it++){
        cout << *(it) << " " ;
    }
    cout << endl;
    for(auto it = v7.begin(); it != v7.end() ; it++){
        cout << *(it) << " " ;
    }
    cout << endl;
    for(auto it :v7){
        cout << it ;
    }
    cout << endl;
    
    v7.erase(v7.begin()+1);
    v7.erase(v7.begin()+2, v7.begin()+4);
    for(auto it :v7){
        cout << it ;
    }
    // cout << endl;
    // vector<int> v7 {1,2,3,4,5};
    
    vector<int> v8(2,100);
    v.insert(v.begin(),300);
    v.insert(v.begin()+1,2,10);
    for(auto it :v8){
        cout << it << " ";
    }
    cout << endl;
     
    cout << v8.size();

    v3.pop_back();

    v.swap(v8);

    v3.clear();

    cout << v3.empty();

    return 0;
}
