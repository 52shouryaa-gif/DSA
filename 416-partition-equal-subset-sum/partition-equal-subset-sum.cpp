class Solution {
private:
    bool f(int ind , vector<int>& nums , int target , vector<vector<int>>& dp){
        if(target == 0) return true;
        if(ind == 0) return (target == nums[0]);
        if(dp[ind][target] != -1) return dp[ind][target] ;
        bool nottake = f(ind - 1 , nums , target , dp);
        bool take = false;
        if(target-nums[ind] >= 0) take = f(ind-1 , nums,target - nums[ind] , dp);
        return dp[ind][target] = (take || nottake);
    }
public:
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(int i = 0 ; i < nums.size(); i++){
            sum+=nums[i];
        }
        int target = sum / 2;
        if(sum%2 !=0) return false;
        vector<vector<int>> dp(nums.size(),
                               vector<int>(target + 1, -1));
        return f(nums.size() - 1 , nums , sum / 2 , dp);

    }
};