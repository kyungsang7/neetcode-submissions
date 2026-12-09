class Solution {
public:
    bool isHappy(int n) {
        set<int> s;
        while(true){
            int res = 0;
            while(n){
                res += (n % 10) * (n % 10);
                n /= 10;
            }
            if(res == 1){
                return true;
            }else if(s.count(res)){
                return false;
            }else{
                s.insert(res);
            }
            n = res;
        }
    }
};
