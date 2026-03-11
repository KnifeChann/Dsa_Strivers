#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        
        sort(nums.begin(), nums.end());
        
        for(int i = 0; i < n; i++){
            if(nums[i] != i){
                return i;
            }
        }
        
        return n;
    }
};

int main() {
    Solution obj;
    vector<int> nums = {3, 0, 1};
    
    int result = obj.missingNumber(nums);
    cout << "Missing Number: " << result << endl;
    
    return 0;
}