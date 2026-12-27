class Solution {
public:
    int characterReplacement(string s, int k) {
        if (s.size() == 1) {return 1;}
        vector<int> v(26,0);

        int mx = 0;
        int ans = 0;
        int l = 0;
        int r = 1;

        for (int r = 0; r < s.size(); r++) {
            if (mx < ++v[s[r] - 'A']) {mx = v[s[r] - 'A'];}

            if (r - l + 1 - mx <= k) {
                ans = max(ans, r - l + 1);
            }
            else {
                v[s[l] - 'A']--;
                l++;
            }
        }

        return ans;
    }
};