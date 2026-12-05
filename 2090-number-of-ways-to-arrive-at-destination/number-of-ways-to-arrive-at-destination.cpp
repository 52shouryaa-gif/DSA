
class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {
        vector<vector<pair<int,int>>> adj(n);

        for(auto it : roads) {
            adj[it[0]].push_back({it[1], it[2]});
            adj[it[1]].push_back({it[0], it[2]});
        }

        vector<long long> dis(n, 1e18);
        vector<int> way(n, 0);

        way[0] = 1;

        priority_queue<
            pair<long long,int>,
            vector<pair<long long,int>>,
            greater<pair<long long,int>>
        > q;

        q.push({0, 0});
        dis[0] = 0;

        int mod = 1e9 + 7;

        while(!q.empty()) {
            auto it = q.top();
            q.pop();

            long long tame = it.first;
            int path = it.second;

            if(tame > dis[path]) continue;

            for(auto a : adj[path]) {
                int adjnode = a.first;
                long long addtame = a.second;

                if(tame + addtame < dis[adjnode]) {
                    dis[adjnode] = tame + addtame;
                    q.push({dis[adjnode], adjnode});

                    way[adjnode] = way[path];
                }
                else if(tame + addtame == dis[adjnode]) {
                    way[adjnode] =
                        (way[adjnode] + way[path]) % mod;
                }
            }
        }

        return way[n-1];
    }
};
