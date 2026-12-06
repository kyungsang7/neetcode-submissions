class Solution {
public:
    void back(vector<vector<char>>& board, vector<vector<bool>>& visited, string& word, bool& ans, int idx, int row, int col){
        if(idx == word.size()){
            ans = true;
            return;
        }

        if(row >= board.size() || row < 0 || col >= board[0].size() || col < 0){
            return;
        }

        if(visited[row][col] == false && board[row][col] == word[idx]){
            visited[row][col] = true;
            back(board, visited, word, ans, idx + 1, row + 1, col);
            back(board, visited, word, ans, idx + 1, row - 1, col);
            back(board, visited, word, ans, idx + 1, row, col + 1);
            back(board, visited, word, ans, idx + 1, row, col - 1);
            visited[row][col] = false;
        }
    }

    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<bool>> visited(board.size(), vector<bool>(board[0].size(), false));
        bool ans = false;
        for(int i = 0; i < board.size(); i++){
            for(int j = 0; j < board[0].size(); j++){
                back(board, visited, word, ans, 0, i, j);
            }
        }
        return ans;
    }
};
