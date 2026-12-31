class Solution {
private:
    int f(int n, int m, vector<vector<int>>& triangle,
          vector<vector<int>>& dp) {
        if (n == 0 && m == 0)
            return triangle[n][m];
        if (n < 0 || m < 0)
            return INT_MAX;
        if (dp[n][m] != INT_MAX)
            return dp[n][m];
        int up = INT_MAX;
        if (m < triangle[n - 1].size())
            up = f(n - 1, m, triangle, dp);
        int upleft = f(n - 1, m - 1, triangle, dp);
        return dp[n][m] = triangle[n][m] + min(up, upleft);
    }

public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        int m = triangle[n - 1].size();

        vector<int> dp(m, INT_MAX);
        for (int i = 0; i < m; i++) {
            dp[i] = triangle[n - 1][i];
        }
        for (int i = n - 2; i >= 0; i--) {
            vector<int> temp(m, INT_MAX);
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
