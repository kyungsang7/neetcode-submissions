class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> qu;
        for(int i : stones){
            qu.push(i);
        }

        while(!qu.empty()){
            int a = qu.top();
            qu.pop();
            if(qu.empty()){
                return a;
            }else{
                int b = qu.top();
                qu.pop();
                int res = abs(a - b);
                qu.push(res);
            }
        }
        return 0;
    }
};
