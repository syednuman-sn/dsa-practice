/*
Link: https://leetcode.com/problems/build-array-from-permutation/description/
*/

class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        size_t len = nums.size();
        vector<int> ans(len);
        
        for(size_t i = 0; i < len; ++i){
            ans[i] = nums[nums[i]];
        }
        return ans;
    }
};