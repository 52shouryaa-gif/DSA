class Solution {
private:
    int f(int n, int m, vector<vector<int>>& triangle , vector<vector<int>>& dp) {
        if (n == 0 && m == 0)
            return triangle[n][m];
        if (n < 0 || m < 0)
            return INT_MAX;
        if(dp[n][m] != INT_MAX) return dp[n][m];
        int up = INT_MAX;
        if (m < triangle[n - 1].size())
            up = f(n - 1, m, triangle , dp);
        int upleft = f(n - 1, m - 1, triangle , dp);
        return dp[n][m] = triangle[n][m] + min(up, upleft);
    }

public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        int m = triangle[n - 1].size();
        int p= n;
        int x = INT_MAX;
        vector<vector<int>> dp(n , vector<int>(m , INT_MAX));
        for(int i = triangle[p - 1].size()-1  ; i >= 0 ; i--){
        x = min(x , f(n - 1, i, triangle , dp));
        p--;

        }
        
        return x;
    }
};
