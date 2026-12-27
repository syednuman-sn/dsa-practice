/*
Link: https://leetcode.com/problems/concatenation-of-array/
*/

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        size_t size = nums.size();
        vector<int> ans(2 * size);
        
        for(int i=0; i<size; i++){
            ans[i] = ans[i+size] = nums[i];
        }
        return ans;
    }
};