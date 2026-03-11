#include <bits/stdc++.h>
using namespace std;



// Vector-based intersection function
// vector<int> intersection_using_arrays(int arr1[], int n1, int arr2[], int n2)
// {
//     vector<int> result;
//     vector<int> visited(n2, 0);
//     for(int i = 0; i < n1; i++){
//         for(int j = 0; j < n2; j++){
//             if(arr1[i] == arr2[j] && visited[j] == 0){
//                 result.push_back(arr1[i]);
//                 visited[j] = 1;
//                 break;
//             }
//         }
//     }
//     return result;
// }
vector<int> intersection_using_arrays(int a[], int n, int b[], int m)
{
    vector<int> result;
    int i = 0, j = 0;

    while(i < n && j < m){
        if(a[i] < b[j]){
            i++;
        }
        else if(a[i] > b[j]){
            j++;
        }
        else{
            if(result.empty() || result.back() != a[i]){
                result.emplace_back(a[i]);
            }
            i++;
            j++;
        }
    }
    return result;
}



int main()
{
    int n1;
    cout << "Enter size of first array: ";
    cin >> n1;

    int arr1[n1];
    cout << "Enter " << n1 << " elements (sorted):\n";
    for (int i = 0; i < n1; i++)
    {
        cin >> arr1[i];
    }

    int n2;
    cout << "Enter size of second array: ";
    cin >> n2;

    int arr2[n2];
    cout << "Enter " << n2 << " elements (sorted):\n";
    for (int i = 0; i < n2; i++)
    {
        cin >> arr2[i];
    }



    // Using vector-based function
    vector<int> resultVec = intersection_using_arrays(arr1, n1, arr2, n2);

    cout << "\nIntersection using arrays:\n";
    for (int x : resultVec)
    {
        cout << x << " ";
    }

    return 0;
}
