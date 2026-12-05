class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<pair<int , int>> adj[n];
        for(auto it : flights){
            adj[it[0]].push_back({it[1] , it[2]});
        }
        vector<int> dis(n , 1e9);
        queue <pair<int, pair<int , int>>> q;
        q.push({0 , {src , 0}}); 
        dis[src] = 0;
        while(!q.empty()){
            auto it = q.front();
            q.pop();
            int stop = it.first;
            int node = it.second.first;
            int wt = it.second.second;

            if(stop>k) continue;
            for(auto ad : adj[node]){
                int adjnode = ad.first;
                int edw = ad.second;
                if(wt + edw < dis[adjnode] && stop <= k){
                    dis[adjnode] = wt + edw;
                    q.push({stop + 1 , {adjnode , dis[adjnode] } });
                }
            }
        }
        if(dis[dst] == 1e9) return -1;
        return dis[dst];
    }
};