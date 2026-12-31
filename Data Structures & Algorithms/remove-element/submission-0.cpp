class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        vector<int> res;
        int ans = 0;
        for(int i : nums){
            if(i != val){
                ans++;
                res.push_back(i);
            }
        }
        nums = res;
        return ans;
    }
};