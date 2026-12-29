class TrieNode {
public:
    TrieNode* nextNode[26];
    bool lastChar;

    TrieNode(){
        for(int i = 0; i < 26; i++){
            nextNode[i] = nullptr;
        }
        lastChar = false;
    }
};


class Solution {
public:
    TrieNode* root = new TrieNode();
    vector<pair<int, int>> next = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

    void make(TrieNode* root, string& word, int idx){
        if(root->nextNode[word[idx] - 'a'] == nullptr){
            root->nextNode[word[idx] - 'a'] = new TrieNode();
        }

        if(word.size() == idx + 1){
            root->nextNode[word[idx] - 'a']->lastChar = true;
            return;
        }
        make(root->nextNode[word[idx] - 'a'], word, idx + 1);
    }

    void dfs(TrieNode* root, vector<vector<char>>& board, vector<vector<bool>>& visited, string curString, set<string>& ans, int row, int col){
        if(visited[row][col]){
            return;
        }

        visited[row][col] = true;

        if(root->lastChar == true){
            ans.insert(curString);
        }

        for(auto& [x, y] : next){
            int nx = row + x, ny = col + y;
            if(nx >= 0 && nx < board.size() && ny >= 0 && ny < board[0].size()){
                char nextChar = board[nx][ny];
                if(root->nextNode[nextChar - 'a'] != nullptr){
                    dfs(root->nextNode[nextChar - 'a'], board, visited, curString + nextChar, ans, nx, ny);
                }
            }
        }

        visited[row][col] = false;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for(string word : words){
            TrieNode* cur = root;
            make(cur, word, 0);
        }

        set<string> ans;
        vector<vector<bool>> visited(board.size(), vector<bool>(board[0].size(), false));

        for(int i = 0; i < board.size(); i++){
            for(int j = 0; j < board[0].size(); j++){
                char curChar = board[i][j];
                TrieNode* cur = root;
                if(cur->nextNode[curChar - 'a'] != nullptr){
                    dfs(cur->nextNode[curChar - 'a'], board, visited, string(1, curChar), ans, i, j);
                }
            }
        }

        return vector<string>(ans.begin(), ans.end());
    }
};
