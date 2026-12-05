class Solution {
public:
    void back(vector<string>& ans, string res, int l, int r){
        if(l == 0 && r == 0){
            ans.push_back(res);
            return;
        }

        if(l == r){
            back(ans, res + "(", l - 1, r);
        }else if(l > 0 && l < r){
            back(ans, res + "(", l - 1, r);
            back(ans, res + ")", l, r - 1);
        }else{
            back(ans, res + ")", l, r - 1);
        }
        
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        back(ans, "", n, n);
        return ans;
    }
};
