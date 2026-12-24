class Solution {
public:
    long long appealSum(string s) {
        long long ans = 1;
        map<char,int> check;
        vector<long long> dp(s.size(),1);
        check[s[0]] = 0;
        for (int i = 1; i < s.size(); i++) {
            dp[i] = dp[i-1] + i;
            if (check.contains(s[i])) {
                dp[i] -= check[s[i]];
                check[s[i]] = i;
            }
            else {
                check[s[i]] = i;
                dp[i]++;
            }
            ans += dp[i];
        }
        return ans;
    }
};