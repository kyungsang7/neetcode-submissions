class Solution {
public:
    void check(vector<vector<char>>& grid, vector<vector<int>>& visited, int row, int col){
        if(grid[row][col] == '1' && !visited[row][col]){
            visited[row][col] = 1;
            if(row + 1 >= 0 && row + 1 < grid.size()){
                check(grid, visited, row + 1, col);
            }
            if(row - 1 >= 0 && row - 1 < grid.size()){
                check(grid, visited, row - 1, col);
            }
            if(col + 1 >= 0 && col + 1 < grid[0].size()){
                check(grid, visited, row, col + 1);
            }
            if(col - 1 >= 0 && col - 1 < grid[0].size()){
                check(grid, visited, row, col - 1);
            }
        }
    }


    int numIslands(vector<vector<char>>& grid) {
        vector<vector<int>> visited(grid.size(), vector<int>(grid[0].size(), 0));
        int ans = 0;

        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == '1' && !visited[i][j]){
                    check(grid, visited, i, j);
                    ans++;
                }
            }
        }
        return ans;

    }
};
