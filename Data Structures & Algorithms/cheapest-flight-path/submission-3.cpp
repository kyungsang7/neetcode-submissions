class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        queue<vector<int>> qu;
        vector<int> visited(n, 100001);
        vector<vector<vector<int>>> adj(n);
        for(auto& flight : flights){
            int start = flight[0];
            int end = flight[1];
            int dist = flight[2];
            adj[start].push_back({end, dist});
        }
        qu.push({src, 0, 0});
        while(!qu.empty()){
            int node = qu.front()[0], dist = qu.front()[1], count = qu.front()[2];
            qu.pop();

            if(visited[node] <= dist || count > k + 1){
                continue;
            }

            visited[node] = dist;
            for(auto& edge : adj[node]){
                int next = edge[0], next_dist = edge[1];
                qu.push({next, dist + next_dist, count + 1});
            }
        }
        return visited[dst] == 100001 ? -1 : visited[dst];
    }
};
