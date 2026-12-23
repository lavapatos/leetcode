class Solution {
public:
    static bool sorter(string s, string t) {
        return s.size() > t.size();
    }
    string frequencySort(string s) {
        map<char, int> check;
        for (auto c : s) {
            if (check.contains(c)) {check[c]++;}
            else {check[c] = 1;}
        }
        vector<string> subS;
        for (auto &x : check) {
            int i = x.second;
            string temp = "";
            while(i--) {
                temp += x.first;
            } 
            subS.push_back(temp);
        }

        sort(subS.begin(), subS.end(), sorter);
        string ans = "";
        for (auto w: subS) {
            ans += w;
        }
        

        return ans;
    }
};