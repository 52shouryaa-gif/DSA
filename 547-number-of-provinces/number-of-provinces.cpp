class disjoint{
    public:
    vector<int> size , parent;
    disjoint(int n){
        parent.resize(n+1);
        size.resize(n+1);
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
    int findCircleNum(vector<vector<int>>& adj) {
        int n = adj.size();
      
        disjoint ds(n);
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n; j++){
              if(adj[i][j] == 1) ds.unionbyrank(i , j);
            }
        }
        int cnt = 0;
        for(int i = 0 ; i < n ; i++){
            if(ds.parent[i] == i) cnt++;
        }
        return cnt;
    }
};