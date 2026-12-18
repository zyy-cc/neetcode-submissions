class Solution {
public:
    bool isAnagram(string s, string t) {
        // make sure s and t have the same length
        if (s.size() != t.size()) {
            return false;
        }
        int count[26] = {};

        for (char cs: s) {
            count[cs - 'a'] ++;
        }

        for (char ct: t) {
            count[ct - 'a'] --;
            if (count[ct - 'a'] < 0) {
                return false;
            }
        }
        return true;
    }
};
