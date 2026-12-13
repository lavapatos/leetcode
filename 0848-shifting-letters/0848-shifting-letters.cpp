class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        for (int i = shifts.size()-2; i >= 0; i--) {
            shifts[i] += shifts[i+1]%26;
        }

        string ans = "";
        //for (auto sh : shifts) {cout<<sh<<endl;}
        for (int i = 0; i < s.size(); i++) {
            ans += (s[i] - 97 + shifts[i])%26 + 97;
        }
        return ans;
    }
};