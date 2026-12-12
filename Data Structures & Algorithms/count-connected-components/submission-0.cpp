class Solution {
public:
    int find(vector<int>& par, int num){
        if(par[num] == num){
            return num;
        }
        par[num] = find(par, par[num]);
        return par[num];
    }

    void uni(vector<int>& par, int a, int b){
        a = find(par, a);
        b = find(par, b);
        par[a] = b;
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> par(n);
        for(int i = 0; i < n; i++){
            par[i] = i;
        }   
        for(auto& edge : edges){
            uni(par, edge[0], edge[1]);
        }
        set<int> res;
        for(int i : par){
            res.insert(find(par, i));
        }
        return res.size();
    }
};
