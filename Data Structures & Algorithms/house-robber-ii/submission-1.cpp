class Solution {
public:
    int rob(vector<int>& nums) {
        int ans = nums[0];

        vector<int> res((int)nums.size());
        for(int i = 0; i < nums.size() - 1; i++){
            if(i == 0){
                res[i] = nums[i];
            }else if(i == 1){
                res[1] = max(res[i - 1], nums[1]);
            }else{
                res[i] = max(res[i - 1], res[i - 2] + nums[i]);
            }
            ans = max(ans, res[i]);
        }

        for(int i = 0; i < nums.size(); i++){
            res[i] = 0;
        }

        for(int i = 1; i < nums.size(); i++){
            if(i == 1){
                res[i] = nums[i];
            }else if(i == 2){
                res[i] = max(nums[i], nums[i - 1]);
            }else{
                res[i] = max(res[i - 1], res[i - 2] + nums[i]);
            }
            ans = max(ans, res[i]);
        }
        return ans;
    }   
};
