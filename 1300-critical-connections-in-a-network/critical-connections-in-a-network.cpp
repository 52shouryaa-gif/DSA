class Solution {
private:
int timer = 1;
private:
void dfs(int node , int parent , int tin[] , int low[] , vector<int> adj[] , vector<int> &vis , vector<vector<int>>& bg )
{
    vis[node] = 1;
    low[node] = tin[node] = timer;
    timer++;
    for(auto it : adj[node]){
        if(it == parent) continue;
        if(vis[it] == 0){
            dfs(it , node , tin , low , adj , vis , bg);
            low[node] = min(low[it] , low[node]);
            if(low[it] > tin[node]) bg.push_back({it , node});
        }
        else {
            low[node] = min(low[it] , low[node]);
        }
    }
}
public:
    vector<vector<int>> criticalConnections(int n,
                                            vector<vector<int>>& connections) {
        vector<int> adj[n];
        for (auto it : connections) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<vector<int>>bg; 
        int tin[n];
        vector<int> vis(n);
        int low[n];
        dfs(0 , -1 , tin , low , adj , vis , bg );
return bg;
    }
};