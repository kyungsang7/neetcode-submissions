class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> res;
        for(int num : nums){
            if(res.empty()){
                res.push_back(num);
            }else if(res[res.size() - 1] < num){
                res.push_back(num);
            }else{
                int idx = res.size() - 1;
                while(idx >= 0 && res[idx] >= num){
                    idx -= 1;
                }
                res[idx + 1] = num;
            }
        }
        return res.size();
    }
};
