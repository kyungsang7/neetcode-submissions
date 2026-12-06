class Solution {
public:
    bool pel(const string &s){
        int l = 0;
        int r = s.size() - 1;

        while(l < r){
            if(s[l] != s[r]){
                return false;
            }
            l++;r--;
        }
        return true;
    }

    void back(vector<vector<string>>& ans, vector<string>& sub, const string &s, int idx){
        if(idx == s.size()){
            ans.push_back(sub);
            return;
        }

        string substring = "";
        for(int i = idx; i < s.size(); i++){
            substring += s[i];
            if(pel(substring)){
                sub.push_back(substring);
                back(ans, sub, s, i + 1);
                sub.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> sub;
        back(ans, sub, s, 0);
        return ans;
    }
};
