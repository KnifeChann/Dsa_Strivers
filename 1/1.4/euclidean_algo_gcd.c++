#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b) {
    // base case
    if (b == 0)
        return a;
    
    // recursive call
    return gcd(a%b, b);
}

int main() {
    int n1 = 52;
    int n2 = 10;

    int result = gcd(n1, n2);
    cout << "GCD: " << result;

    return 0;
}
