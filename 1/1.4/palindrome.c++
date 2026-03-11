#include<bits/stdc++.h>
using namespace std;

int main(){

    int n = 1991;
    int dup= n;
    int reverse =0;
    while(dup>0){
        int last = dup%10;
        dup= dup/10;
        reverse = reverse*10 + last;
    }
    if( n == reverse){
        cout << "Palindrome";
    }
    else{
        cout << "NOT Palindrome";
    }
    return 0;
}