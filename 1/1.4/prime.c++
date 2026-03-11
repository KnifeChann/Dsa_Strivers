#include<bits/stdc++.h>
using namespace std;

int main() {
    int n = 36;

    if (n <= 1) {
        cout << "Not prime";
        return 0;
    }

    bool isPrime = true;

    for (int i = 2; i< n; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime)
        cout << "Prime";
    else
        cout << "Not prime";

    return 0;
}
