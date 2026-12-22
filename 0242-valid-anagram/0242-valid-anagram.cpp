class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {return 0;}
        map<char,int> check;
        for (auto c : s){
            if (check.find(c) != check.end()) {check[c]++;}
            else {check[c] = 1;}
        }

        for (auto c : t){
            if (check.find(c) != check.end()) {
                if (check[c] == 0) {return 0;}
                else {check[c]--;}
                }
            else {return 0;}
        }
        return 1;
    }
};