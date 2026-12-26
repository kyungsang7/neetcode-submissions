class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> adj(n + 1);
        for(auto& time : times){
            adj[time[0]].push_back({time[1], time[2]});
        }

        vector<int> visited(n + 1, -1);
        priority_queue<pair<int,int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.push({0, k});
        while(!pq.empty()){
            int size = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            if(visited[node] != -1){
                continue;
            }
            visited[node] = size;

            for(auto& next : adj[node]){
                pq.push({size + next.second, next.first});
            }
        }

        int ans = 0;
        for(int i = 1; i < n + 1; i++){
            if(visited[i] == -1){
                return -1;
            }
            ans = max(ans, visited[i]);
        }
        return ans;
    }
};
