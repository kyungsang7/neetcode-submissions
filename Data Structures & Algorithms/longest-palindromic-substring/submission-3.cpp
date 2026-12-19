class Solution {
public:
    string longestPalindrome(string s) {
        int l = 0; int r = 0;
        vector<vector<int>> dp(s.size(), vector<int>(s.size(), 0));
        for(int i = 0; i < s.size(); i++){
            dp[i][i] = 1;
            if(i > 0 && s[i] == s[i - 1]){
                dp[i - 1][i] = 1;
                l = i - 1;
                r = i;
            }
        }

        for(int i = 2; i < s.size(); i++){
            for(int j = 0; j < s.size() - i; j++){
                if(s[j] == s[j + i] && dp[j + 1][j + i - 1] == 1){
                    dp[j][j + i] = 1;
                    l = j;
                    r = j + i;
                }
            }
        }
        return s.substr(l, r - l + 1);
    }
};
