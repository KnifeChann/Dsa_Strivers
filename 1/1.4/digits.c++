#include<bits/stdc++.h>
using namespace std;

int main(){

    int n = 7789;
    int sum = 0;
    while(n>0){
        int last = n%10;
        n= n/10;
        sum+=last;
    }
    cout << sum;
    return 0;
}