class Solution {
public:
    void dfs(vector<vector<int>>& ans, vector<int>& sub, vector<int> nums, int idx){
        ans.push_back(sub);

        for(int i = idx; i < nums.size(); i++){
            if (i > idx && nums[i] == nums[i - 1]){
                continue;
            }

            sub.push_back(nums[i]);
            dfs(ans, sub, nums, i + 1);
            sub.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> sub;
        dfs(ans, sub, nums, 0);
        return ans;
    }
};
