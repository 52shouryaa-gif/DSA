class Solution {
private:
    int cnt(vector<int>& nums, int ind , vector<int>& dp) {
        if (ind == 0)
            return nums[ind];
        if (ind < 0)
            return 0;
        if(dp[ind] !=-1) return dp[ind];
        int prev1 = 0 + cnt(nums, ind - 1 ,dp);
        int prev2 = nums[ind] + cnt(nums, ind - 2 , dp);
        return dp[ind]=max(prev1, prev2);
    }

public:
    int rob(vector<int>& nums) {
        int ind = nums.size();
        vector<int> dp(ind , -1);
        return cnt(nums, ind - 1 , dp);
    }
};