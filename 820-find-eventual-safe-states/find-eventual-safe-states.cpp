class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
    int v = graph.size();
    vector<int> adj[v];
     vector<int> ind(v, 0);
    for(int i = 0 ; i < v ; i++){
        for(auto it : graph[i]){
            adj[it].push_back(i);
            ind[i]++;
        }
    }
    vector<int> safy;
    queue<int> q;
    for(int i = 0 ; i < v ; i++){
        if(ind[i] == 0) q.push(i);
    }
    while(!q.empty()){
        int node = q.front();
        q.pop();
        safy.push_back(node);
        for(auto it : adj[node]){
            ind[it]--;
            if(ind[it] == 0 ) q.push(it);
        }
    }
    sort(safy.begin() , safy.end());
    return safy;
    }
};