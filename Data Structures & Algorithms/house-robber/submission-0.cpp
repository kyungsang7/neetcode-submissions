class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> res(nums.size(), 0);
        for(int i = 0; i < nums.size(); i++){
            if(i == 0){
                res[i] = nums[i];
            }else if(i == 1){
                res[i] = max(nums[i], nums[i - 1]);
            }else{
                res[i] = max(res[i - 1], res[i - 2] + nums[i]);
            }
        }
        return res[nums.size() - 1];
    }
};
