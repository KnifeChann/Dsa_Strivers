#include <bits/stdc++.h>
using namespace std;

// Your original set-based function (unchanged)
set<int> union_of_sorted_arrays(int arr1[], int n1, int arr2[], int n2)
{
    set<int> result;
    for (int i = 0; i < n1; i++)
    {
        result.insert(arr1[i]);
    }
    for (int i = 0; i < n2; i++)
    {
        result.insert(arr2[i]);
    }
    return result;
}

// New vector-based function
vector<int> union_using_arrays(int arr1[], int n1, int arr2[], int n2)
{
    vector<int> result;
    int i = 0, j = 0;
    while (i < n1 && j < n2)
    {
        if (arr1[i] < arr2[j])
        {
            if (result.size() == 0 || result.back() != arr1[i])
            {
                result.emplace_back(arr1[i]);
            }
            i++;
        }
        else if (arr2[j] < arr1[i])
        {
            if (result.size() == 0 || result.back() != arr2[j])
            {
                result.emplace_back(arr2[j]);
            }
            j++;
        }
        else
        { // equal elements
            if (result.size() == 0 || result.back() != arr1[i])
            {
                result.emplace_back(arr1[i]);
            }
            i++;
            j++;
        }
    }

    while (i < n1)
    {
        if (result.size() == 0 || result.back() != arr1[i])
        {
            result.emplace_back(arr1[i]);
        }
        i++;
    }
    while (j < n2)
    {
        if (result.size() == 0 || result.back() != arr2[j])
        {
            result.emplace_back(arr2[j]);
        }
        j++;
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

    // Using set-based function
    set<int> resultSet = union_of_sorted_arrays(arr1, n1, arr2, n2);

    cout << "\nUnion using set:\n";
    for (int x : resultSet)
    {
        cout << x << " ";
    }

    // Using vector-based function
    vector<int> resultVec = union_using_arrays(arr1, n1, arr2, n2);

    cout << "\nUnion using arrays:\n";
    for (int x : resultVec)
    {
        cout << x << " ";
    }

    return 0;
}
