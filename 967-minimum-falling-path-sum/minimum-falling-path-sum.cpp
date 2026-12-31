class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[n - 1].size();
      
        vector<int> dp(n + 1);
        for(int i = 0; i < m; i++){
    dp[i] = matrix[n-1][i];
}
        dp[n] = INT_MAX;
       
        for (int i = n - 2; i >= 0; i--) {
            vector<int> temp(n, INT_MAX);
           
            int cnt = INT_MAX;
            for (int j = m - 1; j >= 0; j--) {
               
               int diag = INT_MAX;
               int left = INT_MAX;
                int up = dp[j];
               if(j>0)  left =dp[j - 1];
               
               if(j<m-1)  diag = dp[j + 1];
                temp[j]= matrix[i][j] + min({up, left, diag});
                cnt = min(cnt , temp[j]);
                
            }
            dp = temp;
           
        }

         return *min_element(dp.begin(), dp.begin() + m);;
    }
};