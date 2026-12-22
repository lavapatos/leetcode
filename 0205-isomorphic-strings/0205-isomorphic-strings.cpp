class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size()) {return 0;}
        map<char,char> check;
        set<char> used;

        for (int i = 0; i < s.size(); i++) {
            if (check.contains(s[i]) && check[s[i]] == t[i]) {continue;}
            else if (!check.contains(s[i]) && !used.contains(t[i])) {
                check[s[i]] = t[i];
                used.insert(t[i]);
                continue;
            }
            else {return 0;}
        }

        return 1;
    }
};