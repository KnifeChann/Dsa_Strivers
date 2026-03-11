#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> arr;

    for(int i=0;i<10;i++){
        if(i==0 || i==2 || i==6){
            arr.emplace_back(2);
        }
        else
            arr.emplace_back(i);
    }

    int cnt = 0;
    int number = 2;
    for(int i=0; i<arr.size(); i++){
        if(arr[i] == number){
            cnt+=1;
        }
    }

    cout << cnt;

    return 0;
}
