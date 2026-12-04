class Solution {
public:
    int hammingWeight(uint32_t n) {
        int ans = 0;
        while(n > 1){
            if(n % 2){
                ans++;
            }
            n /= 2;
        }
        if(n){
            ans++;
        }
        return ans;
    }
};
