class Solution {
private:
    int cnt(vector<int>& nums,int l, int ind , vector<int>& dp) {
        if (ind == l)
            return nums[ind];
        if (ind < l)
            return 0;
        if(dp[ind] !=-1) return dp[ind];
        int prev1 = 0 + cnt(nums, l , ind - 1 ,dp);
        int prev2 = nums[ind] + cnt(nums,l ,  ind - 2 , dp);
        return dp[ind]=max(prev1, prev2);
    }

public:
    int rob(vector<int>& nums) {
        int ind = nums.size();
        if (ind == 1) return nums[0];
        vector<int> dp(ind , -1);
          vector<int> dp2(ind, -1);
        int x = cnt(nums,1,ind - 1 , dp);
        int y = cnt(nums, 0,ind - 2 , dp2);
        return max(x , y);
    }
};