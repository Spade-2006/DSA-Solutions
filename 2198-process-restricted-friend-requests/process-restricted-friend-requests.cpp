class DSU{
    public:
    vector<int>rank;
    vector<int>parent;
    DSU(int n){
        rank.assign(n,0);
        parent.resize(n);
        for(int i=0;i<n;i++) parent[i]=i;
    }
    int findUPar(int node){
        if(node==parent[node]) return node;
        return parent[node]=findUPar(parent[node]);
    }
    void unionByRank(int u,int v){
        int ulp_u=findUPar(u);
        int ulp_v=findUPar(v);
        if(ulp_u==ulp_v) return;
        if(rank[ulp_u]<rank[ulp_v]) parent[ulp_u]=ulp_v;
        else if(rank[ulp_u]>rank[ulp_v]) parent[ulp_v]=ulp_u;
        else{
            parent[ulp_v]=ulp_u;
            rank[ulp_u]++;
        }
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DSU dsu(n);
        vector<bool>ans;
        for(auto it:requests){
            int u=it[0];
            int v=it[1];
            int ulp_u=dsu.findUPar(u);
            int ulp_v=dsu.findUPar(v);
            bool flag=true;
            for(auto res:restrictions){
                int x=res[0];
                int y=res[1];
                int ulp_x=dsu.findUPar(x);
                int ulp_y=dsu.findUPar(y);
                if((ulp_u==ulp_x && ulp_v==ulp_y) ||(ulp_u==ulp_y && ulp_v==ulp_x)){
                    flag=false;
                    break;
                }
            }
            if(flag) dsu.unionByRank(u,v);
            ans.emplace_back(flag);
        }
        return ans;
    }
};