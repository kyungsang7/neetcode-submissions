class Solution {
public:
    vector<pair<int, int>> add = {
        {0, 1}, {0, -1}, {1, 0}, {-1, 0}
    };

    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<vector<int>> q;

        for(int i = 0; i < grid.size(); i++){
            for(int j = 0; j < grid[0].size(); j++){
                if(grid[i][j] == 0){
                    q.push({i, j});
                }
            }
        }

        while(!q.empty()){
            int row = q.front()[0];
            int col = q.front()[1];
            q.pop();

            for(int i = 0; i < 4; i++){
                int nrow = row + add[i].first;
                int ncol = col + add[i].second;

                if(nrow >= 0 && nrow < grid.size() &&
                   ncol >= 0 && ncol < grid[0].size() &&
                   grid[nrow][ncol] == INT_MAX){

                    grid[nrow][ncol] = grid[row][col] + 1;
                    q.push({nrow, ncol});
                }
            }
        }
    }
};
