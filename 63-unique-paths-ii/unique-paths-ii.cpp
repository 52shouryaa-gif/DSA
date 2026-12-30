class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        vector<int> dp(n, 0);
        for(int i = 0 ; i < n ; i++){
            if(obstacleGrid[0][i] == 0) dp[i] = 1;
            else break;
        }

        for (int i = 1; i < m; i++) {
            vector<int> temp(n, 0);
            for (int j = 0; j < n; j++) {
                if (obstacleGrid[i][j] == 0) {
                    int up = 0;
                    int left = 0;
                    if (i > 0)
                        up = dp[j];
                    if (j > 0)
                        left = temp[j - 1];

                    temp[j] = up + left;
                }
            }
            dp = temp;
        }

        return dp[n - 1];
    }
};