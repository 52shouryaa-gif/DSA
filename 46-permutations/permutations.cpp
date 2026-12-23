class Solution {
private:
    void findpermi(int freq[] , vector<vector<int>>& ans,vector<int>&  nums , vector<int>& ds){
        if(ds.size() == nums.size()) {
            ans.push_back(ds);
            return;
        }
        for(int i = 0 ; i < nums.size() ; i++){
            if(!freq[i]){
                freq[i] = 1;
                ds.push_back(nums[i]);
                findpermi(freq , ans, nums , ds);
                freq[i] = 0;
                ds.pop_back();
            }
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> ds;
        int freq[nums.size()];
        for(int i = 0 ; i < nums.size() ; i++) freq[i] = 0;
        findpermi(freq , ans, nums , ds);
        return ans;
    }
};