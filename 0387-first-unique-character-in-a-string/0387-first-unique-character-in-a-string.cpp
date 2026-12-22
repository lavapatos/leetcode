class Solution {
public:
    int firstUniqChar(string s) {
        if (s.size() < 2) {return 0;}
        map<char,int> check;

        for (auto c : s) {
            if (check.find(c) != check.end()) {check[c]++;}
            else {check[c] = 1;}
        }

        for (int i = 0; i < s.size(); i++) {
            if (check[s[i]] == 1) {return i;}
        }

        return -1;
    }
};