class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[n - 1].size();

        vector<int> dp(n);
        for (int i = 0; i < m; i++) {
            dp[i] = matrix[n - 1][i];
        }

        for (int i = n - 2; i >= 0; i--) {
            vector<int> temp(m, INT_MAX);

            for (int j = m - 1; j >= 0; j--) {

                
                int up = dp[j];
                if (j > 0)
                     up = min(up , dp[j - 1]);

                if (j < m - 1)
                    up = min(up , dp[j + 1]);
                temp[j] = matrix[i][j] + up;
            }
            dp = temp;
        }

        return *min_element(dp.begin(), dp.begin() + m);
        ;
    }
};