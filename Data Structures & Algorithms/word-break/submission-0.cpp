class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        queue<int> qu;
        vector<bool> visited(s.size() + 1, false);
        qu.push(0);
        while(!qu.empty()){
            int idx = qu.front();
            qu.pop();
            if(visited[idx]){
                continue;
            }
            visited[idx] = true;
            for(string word : wordDict){
                bool flag = true;
                for(int i = 0; i < word.size(); i++){
                    if(idx + i > s.size() - 1 || s[idx + i] != word[i]){
                        flag = false;
                    }
                }
                if(flag){
                    qu.push(idx + word.size());
                }
            }
        }
        return visited[s.size()];
    }
};
