//kadabes algo
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int maxSubArray(vector<int>& nums) {
    int curMax = 0;
    int maxTillNow = INT_MIN;

    for(int i = 0; i < nums.size(); i++) {
        curMax = max(nums[i], curMax + nums[i]);
        maxTillNow = max(maxTillNow, curMax);
    }

    return maxTillNow;
}

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int result = maxSubArray(nums);

    cout << "Maximum Subarray Sum: " << result << endl;

    return 0;
}