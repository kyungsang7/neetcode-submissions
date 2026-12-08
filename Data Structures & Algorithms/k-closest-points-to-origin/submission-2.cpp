class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        unordered_map<int, vector<vector<int>>> hash;
        vector<vector<int>> ans;
        priority_queue<int, vector<int>, greater<int>> qu;

        for(int i = 0; i < points.size(); i++){
            int res = points[i][0] * points[i][0] + points[i][1] * points[i][1];
            if(hash.count(res)){
                hash[res].push_back(points[i]);
            }else{
                hash[res].push_back(points[i]);
                qu.push(res);
            }

            
        }

        while(k > 0){
            int num = qu.top();
            qu.pop();
            for(auto i : hash[num]){
                if(k == 0){
                    break;
                }
                ans.push_back(i);
                k--;
            }
        }
        return ans;
    }
};
