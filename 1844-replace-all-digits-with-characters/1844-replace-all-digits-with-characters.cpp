class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for (int i = 1; i < s.size(); i+=2) {
            ans += s[i-1];
            ans += (s[i-1] + s[i] - 48);
        }
        if (s.size() % 2 != 0) {ans+=s[s.size()-1];}
        return ans;
    }
};