// Given an integer array nums, find the subarray with the largest sum, and return its sum.

 

// Example 1:

// Input: nums = [-2,1,-3,4,-1,2,1,-5,4]
// Output: 6
// Explanation: The subarray [4,-1,2,1] has the largest sum 6.

#include <iostream>
#include <vector>
#include <algorithm>

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int csum=nums[0];
        int maxsum=nums[0];

        for( int i=1;i<nums.size();i++){
            csum=max(nums[i],csum+nums[i]);
            maxsum=max(maxsum,csum);
        }
        return maxsum;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {-2,1,-3,4,-1,2,1,-5,4};
    int result = sol.maxSubArray(nums);
    std::cout << "Maximum subarray sum: " << result << std::endl;
    return 0;
}