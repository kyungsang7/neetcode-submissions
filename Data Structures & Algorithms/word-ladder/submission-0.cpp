class Solution {
public:
    bool check(const string& a, const string& b){
        int count = 0;
        for(int i = 0; i < a.size(); i++){
            if(a[i] != b[i]){
                count++;
            }
        }
        return count == 1;
    }

    void dfs(const vector<string>& wordList, vector<int>& visited, string word, int depth){
        for(int i = 0; i < wordList.size(); i++){
            if(check(wordList[i], word) && visited[i] > depth){
                visited[i] = depth;
                dfs(wordList, visited, wordList[i], depth + 1);
            }
        }
    }

    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        vector<int> visited(wordList.size(), INT_MAX);
        dfs(wordList, visited, beginWord, 2);
        int idx = -1;
        for(int i = 0; i < visited.size(); i++){
            if(wordList[i] == endWord){
                idx = i;
            }
        }
        if(idx == -1 || visited[idx] == INT_MAX){
            return 0;
        }
        return visited[idx];
    }
};
