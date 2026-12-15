class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> nums;
        for(string ope : operations){
            if(ope == "+"){
                nums.push_back(nums[nums.size() - 1] + nums[nums.size() - 2]);
            }else if(ope == "D"){
                nums.push_back(nums[nums.size() - 1] * 2);
            }else if(ope == "C"){
                nums.pop_back();
            }else{
                nums.push_back(stoi(ope));
            }
        }
        int ans = 0;
        for(int i : nums){
            ans += i;
        }
        return ans;

    }
};