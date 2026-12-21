class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);
        vector<int> res;
        queue<int> q;

        // construct adjacent
        for (const auto& prerequisite: prerequisites) {
            int pre = prerequisite[1];
            int after = prerequisite[0];
            adj[pre].push_back(after);
            indegree[after]++;
        }

        for(int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        while(!q.empty()) {
            int node = q.front();
            q.pop();
            res.push_back(node);

            for (int nei: adj[node]) {
                indegree[nei]--;
                if (indegree[nei] == 0) {
                    q.push(nei);
                }
            }
        }

        // if there exist a cyle or not
        if (res.size() != numCourses) {
            return {};
        } else{
            return res;  
        }
    }
};
