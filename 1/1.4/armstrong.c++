#include<bits/stdc++.h>
using namespace std;

int main(){

    int n = 1991;
    int original = n;
    int temp = n;
    int digits = 0;

    // Count number of digits
    while(temp > 0){
        digits++;
        temp /= 10;
    }

    int arm = 0;

    // Calculate Armstrong sum
    while(original > 0){
        int last = original % 10;
        arm += pow(last, digits);  // last^digits
        original /= 10;
    }

    // Check result
    if(arm == n)
        cout << n << " is an Armstrong number";
    else
        cout << n << " is NOT an Armstrong number";

    return 0;
}
