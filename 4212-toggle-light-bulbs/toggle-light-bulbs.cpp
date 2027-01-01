class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans(101);
        for(auto it : bulbs){
            ans[it]++;
        }
        vector<int> aa;
        for(int i = 0 ; i < 101 ; i++ ){
            if(ans[i]%2 != 0) aa.push_back(i);
        }
        return aa;
    }
};