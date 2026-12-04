class Solution {
public:
    void cir(vector<vector<int>> &ans, vector<int> &nums, vector<int> &res, int idx){
        ans.push_back(res);

        for(int i = idx; i < nums.size(); i++){
            res.push_back(nums[i]);
            cir(ans, nums, res, i + 1);
            res.pop_back();
        }
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> res;
        cir(ans, nums, res, 0);
        return ans;
    }
};
