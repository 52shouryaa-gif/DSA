class Solution {
private:
    int f(int start , int end , vector<int>& nums){
        int prev = nums[start];
        int prev2 = 0;
        for (int i = start+1; i < end; i++) {
            int take = nums[i]+prev2;
          
            int nttake = prev;
            int cur = max(take, nttake);
            prev2 = prev;
            prev = cur;
        }
        return prev;
    }
public:
    int rob(vector<int>& nums) {
        int ind = nums.size();
         if (ind == 1) return nums[0];
     int x =    f(0 , ind -1 , nums);
       int y =  f(1 , ind , nums);
        return max(x , y);
    }
};