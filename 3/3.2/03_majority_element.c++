//boyer moore algorithm
#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int>& nums) {
    int vote = 0;
    int candidate = 0;
    int n = nums.size();

    for (int i = 0; i < n; i++) {
        if (vote == 0) {
            candidate = nums[i];
            vote = 1;
        }
        else if (nums[i] == candidate) {
            vote++;
        }
        else {
            vote--;
        }
    }

    return candidate;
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

    int result = majorityElement(nums);

    cout << "Majority Element: " << result << endl;

    return 0;
}