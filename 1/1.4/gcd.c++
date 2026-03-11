#include<bits/stdc++.h>
using namespace std;

int main(){

    int n1 = 3;
    int n2 = 4;

    int mini = min(n1, n2);
    int gcd = 1;

    for(int i = 1; i <= mini; i++){
        if(n1 % i == 0 && n2 % i == 0){
            gcd = i;
        }
    }
    cout << gcd << endl;
    for(int i = mini; i >= 1; i--){
        if(n1 % i == 0 && n2 % i == 0){
            gcd = i;
            break;
        }
    }
    cout << gcd;

    return 0;
}
