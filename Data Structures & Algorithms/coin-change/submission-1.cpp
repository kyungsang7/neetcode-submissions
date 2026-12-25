class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> min_coins(amount + 1, INT_MAX);
        min_coins[0] = 0;
        for(int num = 1; num < amount + 1; num++){
            for(int coin : coins){
                if(num - coin >= 0 && min_coins[num - coin] != INT_MAX){
                    min_coins[num] = min(min_coins[num], min_coins[num - coin] + 1);
                }
            }
        }
        return min_coins[amount] >= INT_MAX ? -1 : min_coins[amount];
    }
};
