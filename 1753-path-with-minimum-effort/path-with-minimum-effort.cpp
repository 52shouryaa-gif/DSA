class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        priority_queue<pair<int, pair<int, int>>,
                       vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>>
            pq;
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<int>> dis(n, vector<int>(m, 1e9));
        dis[0][0] = 0;
        pq.push({0, {0, 0}});
        int dr[] = {-1, 0, 1, 0};
        int cr[] = {0, 1, 0, -1};
        while (!pq.empty()) {
            auto it = pq.top();
            int eff = it.first;
            int r = it.second.first;
            int c = it.second.second;
            pq.pop();
            if (r == n - 1 && c == m - 1) return eff;
            for (int i = 0; i < 4; i++) {
                int nr = r + dr[i];
                int nc = c + cr[i];
                if (nr >= 0 && nr < n && nc >= 0 && nc < m) {
                    int stepeffort = abs(heights[nr][nc] - heights[r][c]);
                    int neweff = max(stepeffort, eff);
                    if (neweff < dis[nr][nc]) {
                        dis[nr][nc] = neweff;
                        pq.push({dis[nr][nc], {nr, nc}});
                    }
                }
            }
        }
        return 0;
    }
};