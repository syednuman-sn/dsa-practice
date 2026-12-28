/*
Link: https://leetcode.com/problems/running-sum-of-1d-array/
*/

// Time Complexity O(n^2)
class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        size_t len = nums.size();
        vector<int> runningSum(len);

        for(size_t i = 0; i < len; ++i){
            for(size_t j = 0; j <= i; ++j){
                runningSum[i] += nums[j]; 
            }
        }

        return runningSum;
    }
};