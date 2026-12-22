class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        if (ransomNote.size() > magazine.size()) {return 0;}
        map<char,int> letters;
        for (auto c : magazine) {
            if (letters.find(c) != letters.end()) {letters[c]++;}
            else {letters[c] = 1;}
        }

        for (auto c : ransomNote) {
            if (letters.find(c) != letters.end()) {
                if (letters[c] == 0) {return 0;}
                else {letters[c]--;}
            }
            else {return 0;}
        }

        return 1;
    }
};