class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int m = temperatures.size();
        stack<int> st;
        vector<int> res(m);
        for (int i = 0; i < m; i++) {
            int current_T = temperatures[i];
            while(!st.empty() && current_T > temperatures[st.top()]) {
                int prev = st.top();
                res[prev] = i - prev;
                st.pop();
            }
            st.push(i);
        }
        return res;
    }
};
