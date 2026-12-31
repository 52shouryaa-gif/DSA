class Solution {

public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        int m = triangle[n - 1].size();

        vector<int> dp(m, INT_MAX);
        for (int i = 0; i < m; i++) {
            dp[i] = triangle[n - 1][i];
        }
        for (int i = n - 2; i >= 0; i--) {
            vector<int> temp(triangle[i].size(), INT_MAX);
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
