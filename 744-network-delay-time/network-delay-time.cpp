class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int t, int k) {
       
 vector<vector<pair<int,int>>> adj(t+1);
        for(auto it : times){
           adj[it[0]].push_back({it[1], it[2]});
        }
       
        vector<int> dist(t+1 , 1e9);
        queue<pair<int , int>> q;
        dist[k] = 0;
        q.push({0 , k});
        while(!q.empty()){
            int t = q.front().first;
            int node = q.front().second;
            q.pop();

            for(auto it : adj[node]){
                int nd = it.first;
                int tame = it.second;
                if(dist[nd]> dist[node] + tame){
                    dist[nd] = dist[node] + tame;
                    q.push({dist[node] + tame, nd});
                }
            }
        }
        int mt = 0;

        for(int i = 1 ; i <= t ; i++){
          mt = max(mt , dist[i]);
        }
        if(mt == 1e9) return -1;
        return mt;
    }
};