class KthLargest {
public:
    int k;
    vector<int> nums;

    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        this->nums = nums;
        sort(this->nums.begin(), this->nums.end());
    }

    int bin(int target){
        int left = 0; int right = nums.size() - 1;
        while(left <= right){
            int mid = (left + right) / 2;
            if(nums[mid] < target){
                left = mid + 1;
            }else{
                right = mid - 1;
            }
        }
        return left;
    }
    
    int add(int val) {
        int idx = bin(val);
        nums.insert(nums.begin() + idx, val);
        return nums[nums.size() - k];
    }
};
