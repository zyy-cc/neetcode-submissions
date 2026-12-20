class Solution {
public:
    int rob(vector<int>& nums) {
        // dp[i] starting from i how many money can we get
        int size = nums.size();

        vector<int> dp(size + 2);
        for (int i = size - 1; i >= 0; i--) {
            dp[i] = max(dp[i+1], dp[i+2] + nums[i]);
        }
        return dp[0];
    }
};
