class Solution {
public:
    int find(vector<int>& visited, int i){
        if(visited[i] == i){
            return i;
        }
        visited[i] = find(visited, visited[i]);
        return visited[i];
    }

    void unio(vector<int>& visited, int i, int j){
        int n1 = find(visited, i);
        int n2 = find(visited, j);
        visited[n1] = n2;
    }

    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<int> visited((int)points.size(), 0);
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> hash;
        for(int i = 0; i < points.size(); i++){
            visited[i] = i;
            for(int j = i + 1; j < points.size(); j++){
                int x1 = points[i][0], y1 = points[i][1], x2 = points[j][0], y2 = points[j][1];
                hash.push({abs(x1 - x2) + abs(y1 - y2), i, j});
            }
        }

        int ans = 0;
        while(!hash.empty()){
            int dist = hash.top()[0], i = hash.top()[1], j = hash.top()[2];
            hash.pop();
            if(find(visited, i) != find(visited, j)){
                unio(visited, i, j);
                ans += dist;
            }
        }
        return ans;
    }
};
