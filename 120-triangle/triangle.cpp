class Solution {

public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        vector<int> dp(n, 0);
        for (int i = 0; i < n; i++) {
            dp[i] = triangle[n - 1][i];
        }
        for (int i = n - 2; i >= 0; i--) {
            vector<int> temp(n, 0);
            for (int j = triangle[i].size() - 1; j >= 0; j--) {
                int upleft = dp[j + 1];
                upleft = min(upleft, dp[j]);
                temp[j] = triangle[i][j] + upleft;
            }
            dp = temp;
        }
        return dp[0];
    }
};
