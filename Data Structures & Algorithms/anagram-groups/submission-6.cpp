class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string, vector<string>> anagram;

        for (string str: strs) {
            string origin_str = str;
            sort(str.begin(), str.end());
            anagram[str].push_back(origin_str);
        }

        for (const auto& ele: anagram) {
            res.push_back(ele.second);
        }
        return res;
    }
};
