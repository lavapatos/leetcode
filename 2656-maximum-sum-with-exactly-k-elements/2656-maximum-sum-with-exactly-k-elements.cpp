class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        int mx = -1;
        for (auto n : nums) {
            if (n > mx) {mx = n;}
        }
        int ans = 0;
        int count = k;
        while (k--) {
            ans += mx+count-k-1;
        }
        return ans;
    }
};