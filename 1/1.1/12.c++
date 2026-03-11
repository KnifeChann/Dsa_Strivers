#include<bits/stdc++.h>
using namespace std;

void printName(){
    cout << " Hey Name (void with no parameter)"<< endl;
}
void printNamePara(string n){
    cout << " Hey "<< n << " (void with parameter)" << endl;
}
int printSum(int num1, int num2){
    int num3 = num1 + num2;
    return num3;
}
int main(){
    string name;
    cout << "Enter Name: ";
    cin >> name;
    int n1 , n2;
    cout << "Enter num1 and num2 : ";
    cin >> n1 >> n2;
    printName();
    printNamePara(name);
    int res = printSum(n1, n2);
    cout << res << "(return with parameter)" << endl;;

    return 0;
}