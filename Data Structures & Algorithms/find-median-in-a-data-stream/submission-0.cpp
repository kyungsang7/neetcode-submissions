
class MedianFinder {
public:
    vector<int> nums;

    MedianFinder() {}

    void addNum(int num) {
        if(nums.empty()){
            nums.push_back(num);
            return;
        }

        int left = 0;
        int right = nums.size() - 1;

        while(left <= right){
            int mid = (left + right) / 2;

            if(nums[mid] <= num){
                left = mid + 1;
            }else{
                right = mid - 1;
            }
        }

        nums.insert(nums.begin() + left, num);
    }

    double findMedian() {
        int siz = nums.size();

        if(siz % 2 == 0){
            return ((double)nums[siz / 2] +
                    (double)nums[siz / 2 - 1]) / 2;
        }

        return nums[siz / 2];
    }
};
