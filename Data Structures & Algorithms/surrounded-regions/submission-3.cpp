class Solution {
public:
    void dfs(vector<vector<char>>& board, vector<vector<int>>& visited, const int& n, const int& m, int i, int j){
        if(i >= 0 && i < n && j >= 0 && j < m && board[i][j] == 'O' && !visited[i][j]){
            visited[i][j] = 1;
            dfs(board, visited, n, m, i + 1, j);dfs(board, visited, n, m, i - 1, j);dfs(board, visited, n, m, i, j + 1);dfs(board, visited, n, m, i, j - 1);
        }     
    }

    void solve(vector<vector<char>>& board) {
        int n = board.size(); int m = board[0].size();
        vector<vector<int>> visited(n, vector<int>(m, 0));
        for(int i = 0; i < n; i++){
            dfs(board, visited, n, m, i, 0);
            dfs(board, visited, n, m, i, m - 1);
        }
        for(int j = 0; j < m; j++){
            dfs(board, visited, n, m, 0, j);
            dfs(board, visited, n, m, n - 1, j);
        }
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(!visited[i][j]){
                    board[i][j] = 'X';
                }
            }
        }
    }
};
