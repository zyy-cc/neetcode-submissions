class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int prefix_sum = 0;
        int count = 0;

        unordered_map<int, int> mp;
        mp[0] = 1;

        for (int i = 0; i < nums.size(); i++) {
            prefix_sum += nums[i];
            int need = prefix_sum - k;
            if (mp.count(need)) {
                count += mp[need];
            }
            mp[prefix_sum]++;
        }
        return count;
        
    }
};