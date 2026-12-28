/*
Link: https://leetcode.com/problems/missing-number/
*/

class Solution {
public:
    int missingNumber(vector<int>& nums) {
        size_t len = nums.size();
        vector<bool> inNums(len+1);
        for(size_t i = 0; i < len; ++i){
            inNums[nums[i]] = true;
        } 
        for(size_t i=0; i <= len; ++i){
            if(inNums[i] == false){
                return i;
            }
        }
        return -1;
    }
};


// Better approach for space
class Solution {
public:
    int missingNumber(const vector<int>& nums) {
        size_t len = nums.size();
        long long expectedSum = len*(len+1)/2;
        long long sum = 0;
        for(int n : nums){
            sum += n;
        } 
        return expectedSum - sum;
    }
};