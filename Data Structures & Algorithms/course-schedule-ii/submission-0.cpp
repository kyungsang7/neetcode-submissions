class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses);
        for(const auto& nums : prerequisites){
            adj[nums[1]].push_back(nums[0]);
            indegree[nums[0]]++;
        }       

        queue<int> qu;
        for(int i = 0; i < numCourses; i++){
            if(indegree[i] == 0){
                qu.push(i);
            }
        }

        vector<int> ans;
        while(!qu.empty()){
            int num = qu.front();
            qu.pop();
            ans.push_back(num);

            for(int i : adj[num]){
                indegree[i] -= 1;
                if(indegree[i] == 0){
                    qu.push(i);
                }
            }
        }
        if(ans.size() == numCourses){
            return ans;
        }else{
            return {};
        }
    }
};
