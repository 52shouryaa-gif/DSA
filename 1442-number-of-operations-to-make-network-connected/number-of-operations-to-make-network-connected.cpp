class disjoint{
    public:
    vector<int> size , parent;
    disjoint(int n){
        parent.resize(n);
        size.resize(n);
        for(int i = 0 ; i < n ; i++){
            parent[i] = i;
            size[i] = 1;
        }
    }

    int findparent(int node){
        if(node == parent[node]){
            return node;
        }
        return parent[node] = findparent(parent[node]);
    }
    void unionbyrank(int u , int v){
        int up = findparent(u);
        int vp = findparent(v);
        if(up == vp) return ;
        if(size[up] < size[vp]){
            swap(up , vp);
        }
        size[up] += size[vp];
        parent[vp] = up;
    }
};
class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& adj) {
        int k = adj.size();
        int l = adj[0].size();
      
        disjoint ds(n);
       for(auto it: adj){
        ds.unionbyrank(it[0] , it[1]);
       }
        int cnt = 0;
        int s = 0;
        for(int i = 0 ; i < n ; i++){
            if(ds.parent[i] == i) cnt++;
            
        }
    return (k>=n-1?cnt-1:-1);
    
    }
};