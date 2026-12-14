class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int , int> mp;
       for(int i = 0 ; i<nums.size(); i++){
        mp[nums[i]] = i;
       }
        for(auto it : operations){
            int num = it[0];
            int re = it[1];
            int idx = mp[num];
            nums[idx] = re;
            mp.erase(num);
            mp[re] = idx;
        }
return nums;
    }
};