class Solution {
public:
    bool wordPattern(string pattern, string s) {
        string t;
        stringstream ss(s);
        vector<string> words;

        while (getline(ss, t, ' ')) {
            words.push_back(t);
        }

        if (pattern.size() != words.size()) {return 0;}

        map<char,string> checkC;
        map<string,char> checkW;

        for (int i = 0; i < pattern.size(); i++) {
            if (checkC.contains(pattern[i]) && checkC[pattern[i]] != words[i]) {return 0;}
            else if (checkW.contains(words[i]) && checkW[words[i]] != pattern[i]) {return 0;}
            else {
                checkC[pattern[i]] = words[i];
                checkW[words[i]] = pattern[i];
            }
        }
        return 1;
    }
};