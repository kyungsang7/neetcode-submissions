class Solution {
public:
    vector<pair<int,int>> direction = {{1, 0}, {-1, 0}, {0, -1}, {0, 1}};
 
    void dfs(vector<vector<int>>& heights, vector<vector<int>>& visited, int row, int col){
        for(auto& dir : direction){
            int nrow = row + dir.first; int ncol = col + dir.second;
            if(nrow >= 0 && nrow < heights.size() && ncol >= 0 && ncol < heights[0].size() && heights[row][col] <= heights[nrow][ncol] && !visited[nrow][ncol]){
                visited[nrow][ncol] = 1;
                dfs(heights, visited, nrow, ncol);
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> pacific(heights.size(), vector<int>(heights[0].size(), 0));
        vector<vector<int>> atlantic(heights.size(), vector<int>(heights[0].size(), 0));
        int row = heights.size();
        int col = heights[0].size();

        for(int i = 0; i < row; i++){
            pacific[i][0] = 1;
            dfs(heights, pacific, i, 0);
            atlantic[i][col - 1] = 1;
            dfs(heights, atlantic, i, col - 1);
        }

        for(int j = 0; j < col; j++){
            pacific[0][j] = 1;
            dfs(heights, pacific, 0, j);
            atlantic[row - 1][j] = 1;
            dfs(heights, atlantic, row - 1, j);
        }

        vector<vector<int>> ans;
        for(int i = 0; i < row; i++){
            for(int j = 0; j < col; j++){
                if(pacific[i][j] && atlantic[i][j]){
                    ans.push_back({i, j});
                }
            }
        }
        return ans;
    }
};
