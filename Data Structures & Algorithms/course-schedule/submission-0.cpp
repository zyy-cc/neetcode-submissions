class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0); // initialized to 0
        queue<int> q;
        vector<int> res;

        // construct adjacent and indegree
        for(const auto& course: prerequisites) {
            int before = course[1];
            int after = course[0];

            adj[before].push_back(after);
            indegree[after]++;
        }

        // find the node with indegree 0
        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        // BFS
        while (!q.empty()) {
            int node = q.front();
            res.push_back(node);
            q.pop();

            for (int nei: adj[node]) {
                indegree[nei]--;
                if (indegree[nei] == 0) {
                    q.push(nei);
                }
            }
        }

        if (res.size() == numCourses) {
            return true;
        } else {
            return false;
        }        
    }
};
