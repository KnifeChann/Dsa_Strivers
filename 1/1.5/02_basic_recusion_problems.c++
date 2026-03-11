#include<bits/stdc++.h>
using namespace std;

void print01(int count, int n){
    if(count > n){
        return;
    }
    cout << "Aryan" << endl;
    print01(count +1, n);
}

void print02(int count, int n){
    if(count > n){
        return;
    }
    cout << count << endl;
    print02(count + 1, n);
}

void print03(int count, int n){
    if(count < 1){
        return;
    }
    cout << count << endl;
    print03(count - 1, n);
}

void print04(int count, int n, int sum){
    if(count > n){
        cout << sum << endl;
        return;
    }
    sum += count;
    print04(count + 1, n, sum);
}

void print05(int count, int n){
    if(count < 1){
        return;
    }
    print05(count - 1, n);
    cout << count << endl;
}

void print06(int count, int n){
    if(count > n){
        return;
    }
    print06(count + 1, n);
    cout << count << endl;
}

void print07(int count, int n, int mul){
    if(count > n){
        cout << mul << endl;
        return;
    }
    mul *= count;
    print07(count + 1, n, mul);
}

// reverse array using recursion
void print08(int i, int arr[], int n){
    if(i >= n/2){
        return;
    }
    swap(arr[i], arr[n - i - 1]);
    print08(i + 1, arr, n);
}

// palindrome check using recursion
bool print09(int i, string &str, int n){
    if(i >= n/2){
        return true;
    }
    if(str[i] != str[n - i - 1]){
        return false;
    }
    return print09(i + 1, str, n);
}

// fibonacci using multiple recursion
int print10(int n){
    if(n <= 1){
        return n;
    }
    return print10(n - 1) + print10(n - 2);
}

int main(){
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    int sum = 0;
    int mul = 1;
    int arr[n];

    for(int i = 0; i < n; i++){
        arr[i] = i + 1;
    }

    cin.ignore();   // clear newline

    string str;
    cout << "Enter the value of the string: ";
    getline(cin, str);
    cout << endl;

    print01(1, n);
    cout << endl;

    print02(1, n);
    cout << endl;

    print03(n, n);
    cout << endl;

    print04(1, n, sum);
    cout << endl;

    print05(n, n);
    cout << endl;

    print06(1, n);
    cout << endl;

    print07(1, n, mul);
    cout << endl;
    
    print08(0, arr, n);

    // print reversed array
    cout << "Reversed array: ";
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    // palindrome check
    if(print09(0, str, str.size())){
        cout << "Palindrome" << endl;
    }   
    else{
        cout << "Not Palindrome" << endl;
    }

    // fibonacci
    int fib_n;
    cout << "Enter n for Fibonacci: ";
    cin >> fib_n;

    cout << "Fibonacci value: " << print10(fib_n) << endl;

    return 0;
}
