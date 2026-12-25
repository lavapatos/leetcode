class Solution {
public:
    string convert(string s, int numRows) {
        if (s.size() <= numRows || numRows == 1) {return s;}
        vector<string> v(numRows, "");
        int i = 0;
        int d = -1;

        for (auto c : s) {
            if (i == 0 || i == numRows-1) {d *= -1;}
            v[i] += c;
            i += d;
        }
        string ans = "";
        for (auto r : v) {ans += r;}
        return ans;
    }
};