/*
Link:https://leetcode.com/problems/shuffle-the-array/ 
*/ 

class Solution {
public:
    vector<int> shuffle(const vector<int>& nums, int n) {
        vector<int> ans(2 * n);
        for (int i = 0; i < n; ++i) {
            ans[2 * i] = nums[i];
            ans[2 * i + 1] = nums[n + i];
        }
        return ans;
    }
};
    }