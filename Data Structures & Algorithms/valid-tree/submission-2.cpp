class Solution {
public:
    void dfs(const vector<vector<int>>& adj, vector<int>& visited, int node){
        visited[node] = 1;
        for(int next : adj[node]){
            if(!visited[next]){
                dfs(adj, visited, next);
            }
        }
    }
    

    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n - 1){
            return false;
        }
        vector<vector<int>> adj(n);
        vector<int> visited(n);

        for(const auto& edge : edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        dfs(adj, visited, 0);
        for(int num : visited){
            if(!num){
                return false;
            }
        }
        return true;
    }
};
