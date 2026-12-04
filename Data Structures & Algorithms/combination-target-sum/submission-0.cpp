class Solution {
public:
    void dfs(vector<vector<int>>& ans, vector<int>& nums, vector<int>& sub, int target, int sum, int idx){
        if(sum >= target){
            if(sum == target){
                ans.push_back(sub);
            }
            return;
        }

        for(int i = idx; i < nums.size(); i++){
            sub.push_back(nums[i]);
            dfs(ans, nums, sub, target, sum + nums[i], i);
            sub.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ans;
        vector<int> sub;
        dfs(ans, nums, sub, target, 0, 0);
        return ans;
    }
};
