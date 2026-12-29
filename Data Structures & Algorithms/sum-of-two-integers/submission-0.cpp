class Solution {
public:
    int getSum(int a, int b) {
        int ans = 0;
        int up = 0;
        for(int i = 0; i < 32; i++){
            bool _a = a & (1 << i);
            bool _b = b & (1 << i);

            if(up){
                if(_a && _b){
                    ans |= (1 << i);
                }else if(!_a && !_b){
                    ans |= (1 << i);
                    up = 0;
                }
            }else{
                if(_a && _b){
                    up = 1;
                }else if(_a || _b){
                    ans |= (1 << i);
                }
            }
        }
        return ans;
    }
};
