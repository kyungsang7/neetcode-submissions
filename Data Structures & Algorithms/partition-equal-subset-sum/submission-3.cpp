class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int amount = 0;
        for(int i : nums){
            amount += i;
        }

        if(amount % 2 == 1){
            return false;
        }
        amount /= 2;
        vector<int> visited(amount, 0);
        for(int num : nums){
            if(num == amount){
                return true;
            }
            if(num > amount){
                return false;
            }
            
            for(int i = amount - 1; i > 0; i--){
                if(visited[i]){
                    if(i + num == amount){
                        return true;
                    }else if(i + num < amount){
                        visited[i + num] = 1;
                    }
                }
            }
            visited[num] = 1;
        }
        return false;
    }
};
