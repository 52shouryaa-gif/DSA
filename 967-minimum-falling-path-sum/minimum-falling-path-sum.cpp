class Solution {
private:
    int f(int n, int m, vector<vector<int>>& matrix , vector<vector<int>>& dp) {
        if (m < 0 || m >= matrix[0].size())
            return INT_MAX;
        if (n == 0)
            return matrix[0][m];
        if(dp[n][m] != INT_MAX) return dp[n][m];
        int up = f(n - 1, m, matrix , dp);
        int left = f(n-1, m + 1, matrix , dp);
        int diag = f(n - 1, m - 1, matrix , dp);
        int mini = min({up, left, diag});
        return dp[n][m] = matrix[n][m] + mini;
    }

public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[n - 1].size();
        int cnt = INT_MAX;
        vector<vector<int>> dp(n , vector<int>(n , INT_MAX));
        for (int i = m - 1; i >= 0; i--) {
            cnt = min(cnt, f(n - 1, i, matrix , dp));
        }

        return cnt;
    }
};