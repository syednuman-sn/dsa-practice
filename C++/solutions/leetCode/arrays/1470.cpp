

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





class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans(2*n);
        for(int i = 0, j=0; i < n; ++i, j+=2){
            ans[j] = nums[i];
        }
        for(int i = n, j = 1; i < 2*n; ++i, j+=2){
            ans[j] = nums[i];
        }
        return ans;
    }