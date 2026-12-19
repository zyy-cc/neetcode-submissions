class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int max_len = 0;


        for(int num: nums) {
            if(!s.count(num-1)) {
                //start of the sequence
                int length = 0;
                int current = num;
                while (s.count(current)) {
                    length++;
                    current++;
                }
                max_len = max(max_len, length);
            }
        }
        return max_len;
    }
};
