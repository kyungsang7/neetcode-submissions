class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int, int> hash;
        int n = min(k + 1, (int)nums.size());
        for(int i = 0; i < n; i++){
            hash[nums[i]] += 1;
            if(hash[nums[i]] > 1){
                return true;
            }
        }
        int left = 0; int right = k + 1;
        while(right < nums.size()){
            hash[nums[left]] -= 1;
            hash[nums[right]] += 1;
            if(hash[nums[right]] > 1){
                return true;
            }
            left += 1;
            right += 1;
        }
        return false;
    }
};