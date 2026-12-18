class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> mp_s;
        unordered_map<char, int> mp_t;

        for (char cs : s) {
            mp_s[cs] ++;
        }

        for (char ct : t) {
            mp_t[ct] ++;
        }
        return mp_s == mp_t;
    }
};
