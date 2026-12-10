class Solution {
public:
    vector<pair<int, int>> plus = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == 2){
                    q.push({i, j});
                }
            }
        }
        
        int ans = 0;
        while(!q.empty()){
            int count = q.size();
            for(int k = 0; k < count; k++){
                int i = q.front().first; int j = q.front().second;
                q.pop();

                for(auto& p : plus){
                    int ni = i + p.first; int nj = j + p.second;
                    if(ni >= 0 && ni < grid.size() && nj >= 0 && nj < grid[0].size() && grid[ni][nj] == 1){
                        grid[ni][nj] = 2;
                        q.push({ni, nj});
                    }
                }
            }
            if(q.empty()){
                break;
            }
            ans += 1;
        }
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == 1){
                    return -1;
                }
            }
        }
        return ans;
    }
};
