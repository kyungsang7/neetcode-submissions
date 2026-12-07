class Solution {
public:
    void back(unordered_map<char, string>& hash, vector<string>& ans, string res, string& digits, int idx){
        if(idx == digits.size()){
            ans.push_back(res);
            return;
        }

        for(char i : hash[digits[idx]]){
            back(hash, ans, res + i, digits, idx + 1);
        }
    }

    vector<string> letterCombinations(string digits) {
        if(digits == ""){
            return {};
        }

        unordered_map<char, string> hash;
        vector<string> ans;
        hash['2'] = "abc";
        hash['3'] = "def";
        hash['4'] = "ghi";
        hash['5'] = "jkl";
        hash['6'] = "mno";
        hash['7'] = "pqrs";
        hash['8'] = "tuv";
        hash['9'] = "wxyz";

        back(hash, ans, "", digits, 0);
        return ans;

    }
};
