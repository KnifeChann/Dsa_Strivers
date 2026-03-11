#include <bits/stdc++.h>
using namespace std;

// class Solution
// {
// public:
//     int singleNumber(vector<int> &nums)
//     {
//         int n = nums.size();
//         for (int i = 0; i < n; i++)
//         {
//             int count = 0;
//             for (int j = 0; j < n; j++)
//             {
//                 if (nums[i] == nums[j])
//                 {
//                     count++;
//                 }
//             }
//             if (count == 1)
//             {
//                 return nums[i];
//             }
//         }
//         return -1;
//     }
// };

// int singleNumber(vector<int> &nums)
// {
//     int n = nums.size();
//     int maxi = INT_MIN;
//     for (int i = 0; i < n; i++)
//     {
//         maxi = max(maxi, nums[i]);
//     }
//     vector<int> res(maxi + 1, 0);
//     for (int i = 0; i < n; i++)
//     {
//         res[nums[i]]++;
//     }
//     for (int i = 0; i <= maxi; i++)
//     {
//         if (res[i] == 1)
//         {
//             return i;
//         }
//     }
//     return -1;
// }

int singleNumber(vector<int> &nums)
{
    int n = nums.size();
    int xora = nums[0];
    for(int i=1;i<n;i++){
        xora^=nums[i];
    }
    return xora;
}

int main()
{
    // Solution obj;
    vector<int> nums = {2, 2, 1};

    cout << singleNumber(nums);

    return 0;
}