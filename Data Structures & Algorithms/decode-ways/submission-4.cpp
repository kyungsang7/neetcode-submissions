class Solution {
public:
    int numDecodings(string s) {
        if(s[0] == '0'){
            return 0;
        }
        vector<int> res(s.size(), 1);
        for(int i = 1; i < s.size(); i++){
            if(s[i] == '0'){
                if(s[i - 1] > '2' || s[i - 1] == '0'){
                    return 0;
                }else{
                    if(i >= 2){
                        res[i] = res[i - 2];
                    }
                }
            }else if(s[i] <= '6'){
                if(s[i - 1] == '1' || s[i - 1] == '2'){
                    if(i == 1){
                        res[i] = 2;
                    }else{
                        res[i] = res[i - 1] + res[i - 2];
                    }
                }else{
                    res[i] = res[i - 1];
                }
            }else{
                if(s[i - 1] == '1'){
                    if(i == 1){
                        res[i] = 2;
                    }else{
                        res[i] = res[i - 1] + res[i - 2];
                    }
                }else{
                    res[i] = res[i - 1];
                }
            }
        }

        return res[s.size() - 1];
    }
};
