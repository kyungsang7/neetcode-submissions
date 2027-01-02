class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> hash;
        int ans;
        int numsSize;
        
        if(nums.size() % 2){
            numsSize = nums.size() / 2 + 1;
        }else{
            numsSize = nums.size() / 2;
        }
        
        for(int n : nums){
            hash[n] += 1;
            if(hash[n] >= numsSize) ans = n;
        }
        return ans;
    }
};