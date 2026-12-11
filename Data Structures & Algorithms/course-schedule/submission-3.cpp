class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses, vector<int>(0, 0));
        vector<int> count(numCourses, 0);
        for(auto& i : prerequisites){
            adj[i[1]].push_back(i[0]);
            count[i[0]] += 1;
        }

        queue<int> qu;
        for(int i = 0; i < numCourses; i++){
            if(count[i] == 0){
                qu.push(i);
            }
        }

        int ans = 0;
        while(!qu.empty()){
            int num = qu.front();
            qu.pop();
            ans += 1;

            for(int i : adj[num]){
                count[i]--;
                if(count[i] == 0){
                    qu.push(i);
                }
            }
        }

        return ans == numCourses;
    }
};
