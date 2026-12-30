class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        vector<int> dp(text1.size());
        for(int i = 0; i < text2.size(); i++){
            for(int j = text1.size() - 1; j > -1; j--){
                if(text2[i] == text1[j]){
                    if(j == 0){
                        dp[0] = 1;
                    }else{
                        dp[j] = max(dp[j - 1] + 1, dp[j]);
                    }
                }else{
                    if(j > 0){
                        dp[j] = max(dp[j], dp[j - 1]);
                    }
                }
            }
            
            for(int j = 1; j < text1.size(); j++){
                dp[j] = max(dp[j], dp[j - 1]);
            }
        }
        return dp[text1.size() - 1];
    }
};
