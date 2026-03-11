#include<bits/stdc++.h>
using namespace std;

int main(){

    int n = 7789;
    int reverse =0;
    while(n>0){
        int last = n%10;
        n= n/10;
        reverse = reverse*10 + last;
    }
    cout << reverse;
    return 0;
}