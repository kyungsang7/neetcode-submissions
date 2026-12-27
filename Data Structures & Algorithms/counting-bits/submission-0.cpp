class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans = {0};
        while(n > 0){
            int count = ans.size();
            for(int i = 0; i < count; i++){
                ans.push_back(ans[i] + 1);
                n--;
                if(n == 0){
                    break;
                }
            }
        }
        return ans;
    }
};
