#include<bits/stdc++.h>
using namespace std;

void pattern1(int n){
    for(int i=0;i <n; i++){
        for(int j =0; j < n; j++){
            cout << "* ";
        }
        cout << endl;
    }
}

void pattern2(int n){
        for(int i=0;i <n; i++){
        for(int j =0; j < i+1; j++){
            cout << "* ";
        }
        cout << endl;
    }
}

void pattern3(int n){
        for(int i=0;i <n; i++){
        for(int j =0; j < i+1; j++){
            cout << j+1<< " ";
        }
        cout << endl;
    }
}

void pattern4(int n){
        for(int i=0;i <n; i++){
        for(int j =0; j < i+1; j++){
            cout << i+1<< " ";
        }
        cout << endl;
    }
}

void pattern5(int n){
        for(int i=1;i <=n; i++){
        for(int j =0; j < n-i+1; j++){
            cout << "* ";
        }
        cout << endl;
    }
}

void pattern6(int n){
        for(int i=1;i <=n; i++){
        for(int j =0; j < n-i+1; j++){
            cout << j+1<< " ";
        }
        cout << endl;
    }
}

void pattern7(int n){
    for(int i=0;i <n; i++){
        for(int j =0; j < n-i-1; j++){
            cout << " ";
        }
        for(int k = 0; k<2*i+1 ;k++){
            cout << "*";
        }
        for(int j =0; j < n-i-1; j++){
            cout << " ";
        }
        cout << endl;
    }
}

void pattern8(int n){
    for(int i=0;i <n; i++){
        for(int j =0; j < i; j++){
            cout << " ";
        }
        for(int k = 0; k<2*n-(2*i+1) ;k++){
            cout << "*";
        }
        for(int j =0; j < i; j++){
            cout << " ";
        }
        cout << endl;
    }
}

void pattern9(int n){
    for(int i=0;i <n; i++){
        for(int j =0; j < n-i-1; j++){
            cout << " ";
        }
        for(int k = 0; k<2*i+1 ;k++){
            cout << "*";
        }
        for(int j =0; j < n-i-1; j++){
            cout << " ";
        }
        cout << endl;
    }
    for(int i=0;i <n; i++){
        for(int j =0; j < i; j++){
            cout << " ";
        }
        for(int k = 0; k<2*n-(2*i+1) ;k++){
            cout << "*";
        }
        for(int j =0; j < i; j++){
            cout << " ";
        }
        cout << endl;
    }
}

void pattern10(int n){
    for(int i=0;i <n; i++){
        for(int j =0; j < i+1; j++){
            cout << "* ";
        }
        cout << endl;
    }
    for(int i=2;i <=n; i++){
        for(int j =0; j < n-i+1; j++){
            cout << "* ";
        }
        cout << endl;
    }
}

void pattern11(int n){
    int start;
    for(int i=0;i <n; i++){
        if(i%2==0)
            start=1;
        else    
            start =0;    
        for(int j =0; j < i+1; j++){
            cout << start << " ";
            start = 1 - start; 
        }
        cout << endl;
    }
}

void pattern12(int n){
    for(int i=0;i <n; i++){
        for(int j =0; j < i+1; j++){
            cout << j+1;
        }
        for(int j =0; j < 2*(n - i - 1); j++){
            cout <<" ";
        }
        for(int j =i+1; j >0; j--){
            cout << j;
        }

        cout << endl;
    }
}

void pattern13(int n){
    int count = 1;
    for(int i=0;i <n; i++){
        for(int j =0; j < i+1; j++){
            cout << count++<< " ";
        }
        cout << endl;
    }
}

void pattern14(int n){
        for(int i=0;i <n; i++){
        for(int j =0; j < i+1; j++){
            cout << char(j+65)<< " ";
        }
        cout << endl;
    }
}

void pattern15(int n){
        for(int i=1;i <=n; i++){
        for(int j =0; j < n-i+1; j++){
            cout << char(j+65)<< " ";
        }
        cout << endl;
    }
}

void pattern16(int n){
        for(int i=0;i <n; i++){
        for(int j =0; j < i+1; j++){
            cout << char(i+65)<< " ";
        }
        cout << endl;
    }
}

void pattern17(int n){
    for(int i = 0; i < n; i++){

        // spaces
        for(int j = 0; j < n - i - 1; j++){
            cout << " ";
        }

        // characters
        char ch = 'A';
        int breakpoint = (2*i + 1) / 2;

        for(int k = 0; k < 2*i + 1; k++){
            cout << ch;

            if(k < breakpoint){
                ch++;
            }
            else{
                ch--;
            }
        }

        cout << endl;
    }
}

void pattern18(int n){
    for(int i = 0; i < n; i++){
        char start = 'A' + (n - i - 1);
        for(char ch = start; ch <= 'A' + (n - 1); ch++){
            cout << ch;
        }
        cout << endl;
    }
}

void pattern19(int n){
    // upper part
    for(int i = 1; i <= n; i++){
        // left stars
        for(int j = 0; j < n - i + 1; j++){
            cout << "*";
        }
        // spaces
        for(int j = 0; j < 2*(i - 1); j++){
            cout << " ";
        }
        // right stars
        for(int j = 0; j < n - i + 1; j++){
            cout << "*";
        }
        cout << endl;
    }
    // lower part
    for(int i = 1; i <= n; i++){
        // left stars
        for(int j = 0; j < i; j++){
            cout << "*";
        }
        // spaces
        for(int j = 0; j < 2*(n - i); j++){
            cout << " ";
        }
        // right stars
        for(int j = 0; j < i; j++){
            cout << "*";
        }
        cout << endl;
    }
}

void pattern20(int n){
    for(int i = 0; i < n; i++){
        for(int j = 0; j <= i; j++){
            cout << "*";
        }
        for(int j = 0; j < 2*(n - i - 1); j++){
            cout << " ";
        }
        for(int j = 0; j <= i; j++){
            cout << "*";
        }
        cout << endl;
    }
    for(int i = 1; i < n; i++){
        for(int j = 0; j < n - i; j++){
            cout << "*";
        }
        for(int j = 0; j < 2*i; j++){
            cout << " ";
        }
        for(int j = 0; j < n - i; j++){
            cout << "*";
        }
        cout << endl;
    }
}

void pattern21(int n){
    for(int i=0;i <n; i++){
        for(int j =0; j < n; j++){
            if(i==0 || i==n-1){
                cout << "*";
            }
            else{
                if(j==0 || j==n-1){
                    cout << "*";
                }
                else{
                    cout << " ";
                }
            }
        }
        cout << endl;
    }
}

void pattern22(int n){
    int size = 2*n - 1;
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size; j++){
            int top = i;
            int left = j;
            int bottom = size - 1 - i;
            int right = size - 1 - j;
            int val = n - min(min(top, bottom), min(left, right));
            cout << val << " ";
        }
        cout << endl;
    }
}



int main(){
    int n;
    cout << "Enter n: ";
    cin >> n;
    pattern1(n);
    cout << endl;
    pattern2(n);
    cout << endl;
    pattern3(n);
    cout << endl;
    pattern4(n);
    cout << endl;
    pattern5(n);
    cout << endl;
    pattern6(n);
    cout << endl;
    pattern7(n);
    cout << endl;
    pattern8(n);
    cout << endl;
    pattern9(n);
    cout << endl;
    pattern10(n);
    cout << endl;
    pattern11(n);
    cout << endl;
    pattern12(n);
    cout << endl;
    pattern13(n);
    cout << endl;
    pattern14(n);
    cout << endl;
    pattern15(n);
    cout << endl;
    pattern16(n);
    cout << endl;
    pattern17(n);
    cout << endl;
    pattern18(n);
    cout << endl;
    pattern19(n);
    cout << endl;
    pattern20(n);
    cout << endl;
    pattern22(n); 
    return 0;
}