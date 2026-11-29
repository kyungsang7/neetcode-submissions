class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> ans(cost.size());
        ans[0] = cost[0];
        ans[1] = cost[1];
        for(int i = 2; i < cost.size(); i++){
            ans[i] = min(ans[i - 1], ans[i - 2]) + cost[i];
        }
        return min(ans[cost.size() - 1], ans[cost.size() - 2]);
    }
};
