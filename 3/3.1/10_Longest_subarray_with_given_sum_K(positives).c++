#include <bits/stdc++.h>
using namespace std;

int longestSubarrayWithSumK(vector<int>& nums, int k) {
    int n = nums.size();
    int left = 0;
    int right = 0;
    int sum = 0;
    int maxLen = 0;

    while(right < n) {
        sum += nums[right];

        while(sum > k && left <= right) {
            sum -= nums[left];
            left++;
        }

        if(sum == k) {
            maxLen = max(maxLen, right - left + 1);
        }

        right++;
    }

    return maxLen;
}

int main() {
    vector<int> nums = {1, 2, 1, 0, 1, 1, 0};
    int k = 4;

    cout << longestSubarrayWithSumK(nums, k);

    return 0;
}