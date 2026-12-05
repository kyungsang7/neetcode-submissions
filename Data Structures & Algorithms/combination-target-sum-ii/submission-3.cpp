class Solution {
public:
    void dfs(vector<vector<int>>& res, vector<int>& sub, vector<int>& candidates, int target, int sum, int idx){
        if(sum >= target){
            if(sum == target){
                res.push_back(sub);
            }
            return;
        }

        for(int i = idx; i < candidates.size(); i++){
            if(i > idx && candidates[i] == candidates[i - 1]){
                continue;
            }
            sub.push_back(candidates[i]);
            dfs(res, sub, candidates, target, sum + candidates[i], i + 1);
            sub.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> sub;
        dfs(res, sub, candidates, target, 0, 0);

        return res;

    }
};
