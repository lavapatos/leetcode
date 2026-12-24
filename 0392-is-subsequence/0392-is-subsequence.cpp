class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0;
        int j = 0;

        while (i < s.size() && j < t.size()) {
            i += (s[i] == t[j++]);
        }
        return (i == s.size());
    }
};