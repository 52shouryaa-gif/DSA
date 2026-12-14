class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        vector<vector<int>> ans;
        vector<vector<int>> res;
        int min = 1e9;
        sort(arr.begin(), arr.end());
        for (int i = 1; i < arr.size(); i++) {
            int dif = (arr[i] - arr[i - 1]);
            if (dif < min) {
                min = dif;
                ans = res;
                ans.push_back({arr[i - 1], arr[i]});
            }

            else if (dif == min) ans.push_back({arr[i - 1], arr[i]});
        }
        return ans;
        }
    };
