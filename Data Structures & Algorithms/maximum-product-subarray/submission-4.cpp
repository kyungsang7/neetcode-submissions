class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int plus = nums[0];
        int minus = nums[0];
        int ans = nums[0];

        for(int i = 1; i < nums.size(); i++){
            int num = nums[i];

            int prevPlus = plus;
            int prevMinus = minus;

            plus = max(num, max(prevPlus * num, prevMinus * num));
            minus = min(num, min(prevPlus * num, prevMinus * num));

            ans = max(ans, plus);
        }
        return ans;
    }
};