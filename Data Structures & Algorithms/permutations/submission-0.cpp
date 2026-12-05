class Solution {
public:
    void dfs(vector<vector<int>>& ans, vector<int>& nums, vector<int>& visited, vector<int>& sub, int count){
        for(int i = 0; i < nums.size(); i++){
            if(!visited[i]){
                visited[i] = 1;
                sub.push_back(nums[i]);
                dfs(ans, nums, visited, sub, count + 1);
                visited[i] = 0;
                sub.pop_back();
            }
        }
        if(count == nums.size()){
            ans.push_back(sub);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> visited(nums.size(), 0);
        vector<int> sub;
        dfs(ans, nums, visited, sub, 0);
        return ans;
    }
};
