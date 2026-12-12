class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26, 0);
        for(char task : tasks){
            freq[task - 'A'] += 1;
        }
        sort(freq.begin(), freq.end());

        int sum = 0;
        int count = (freq[25] - 1) * n;
        for(int i = 0; i < 25; i++){
            count -= min((freq[25] - 1), freq[i]);
            sum += freq[i];
        }

        return sum + freq[25] + max(0, count);
    }
};
