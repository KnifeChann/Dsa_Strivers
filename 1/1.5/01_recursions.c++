#include<bits/stdc++.h>
using namespace std;

void print(int count, int n){
    // base condition
    if(count > n){
        return;
    }

    cout << count << endl;

    // recursive call
    print(count + 1, n);
}

int main(){
    int n = 5;
    print(1, n);
    return 0;
}
