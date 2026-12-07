class Solution {
public:
    bool check(vector<vector<char>>& res, int row, int col, int n){
        for(int i = 0; i < n; i++){
            if(res[i][col] == 'Q' || res[row][i] == 'Q'){
                return false;
            }
            if(row + i >= 0 && row + i < n && col + i >= 0 && col + i < n && res[row + i][col + i] == 'Q'){
                return false;
            }
            if(row + i >= 0 && row + i < n && col - i >= 0 && col - i < n && res[row + i][col - i] == 'Q'){
                return false;
            }
            if(row - i >= 0 && row - i < n && col + i >= 0 && col + i < n && res[row - i][col + i] == 'Q'){
                return false;
            }
            if(row - i >= 0 && row - i < n && col - i >= 0 && col - i < n && res[row - i][col - i] == 'Q'){
                return false;
            }
        }
        return true;
    }

    void back(vector<vector<string>>& ans, vector<vector<char>>& res, int count, int n, int idx){
        if(count == n){
            vector<string> sub;
            for(int i = 0; i < n; i++){
                string a = "";
                for(int j = 0; j < n; j++){
                    a += res[i][j];
                }
                sub.push_back(a);
            }
            ans.push_back(sub);
            return;
        }


            for(int j = 0; j < n; j++){
                if(check(res, idx, j, n)){
                    res[idx][j] = 'Q';
                    back(ans, res, count + 1, n, idx + 1);
                    res[idx][j] = '.';
                }
            }
        
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<vector<char>> res(n, vector<char>(n, '.'));
        back(ans, res, 0, n, 0);
        return ans;

    }
};
