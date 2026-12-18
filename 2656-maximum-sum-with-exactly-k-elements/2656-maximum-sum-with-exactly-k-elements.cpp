class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        int mx = -1;
        for (auto n : nums) {
            if (n > mx) {mx = n;}
        }
        
        return mx*k + k*k - k*(k-1)/2 - k;
    }
};