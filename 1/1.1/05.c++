#include<bits/stdc++.h>
using namespace std;

int main(){
    int age;
    cin >> age;
    if(age < 18){
         cout << "not eligible for a job";
    }
    else{
        cout << "eligible for a job" << endl;
        if(age >= 57 && age <= 57){
            cout << "eligible for a job but retirement soon";
        }
        else if(age > 57){
            cout << "retirement time";
        }
    }
    return 0;
}