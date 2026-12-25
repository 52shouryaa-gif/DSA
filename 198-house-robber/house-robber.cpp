class Solution {

public:
    int rob(vector<int>& nums) {
        int ind = nums.size();
        int prev = nums[0];
        int prev2 = 0;
        for (int i = 1; i < nums.size(); i++) {
            int take = nums[i];
            if (i > 1)
                take += prev2;
            int nttake = prev;
            int cur = max(take, nttake);
            prev2 = prev;
            prev = cur;
        }
        return prev;
    }
};