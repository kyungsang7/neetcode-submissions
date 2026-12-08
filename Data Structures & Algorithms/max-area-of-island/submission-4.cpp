class Solution {
public:
    int check(vector<vector<int>>& grid, vector<vector<int>>& visited, int i, int j){
        if(i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size() || grid[i][j] == 0 || visited[i][j]){
            return 0;
        }
        int res = 1;
        visited[i][j] = 1;
        res += check(grid, visited, i + 1, j);
        res += check(grid, visited, i - 1, j);
        res += check(grid, visited, i, j + 1);
        res += check(grid, visited, i, j - 1);
        return res;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        vector<vector<int>> visited(grid.size(), vector<int>(grid[0].size(), 0));
        int ans = 0;
        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                ans = max(ans, check(grid, visited, i, j));
            }
        }
        return ans;
    }
};