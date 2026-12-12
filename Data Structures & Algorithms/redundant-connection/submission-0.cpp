class Solution {
public:
    int find(vector<int>& par, int tar){
        if(par[tar] == tar){
            return tar;
        }
        par[tar] = find(par, par[tar]);
        return par[tar];
    }

    void uni(vector<int>& par, int a, int b){
        a = find(par, a);
        b = find(par, b);
        if (a < b){
            par[a] = b;
        }else{
            par[b] = a;
        }
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int> par(edges.size() + 1);
        for(int i = 0; i < edges.size() + 1; i++){
            par[i] = i;
        }

        for(auto& edge : edges){
            if(find(par, edge[0]) == find(par, edge[1])){
                return edge;
            }
            uni(par, edge[0], edge[1]);
        }
    }
};
