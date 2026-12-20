class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int ans = 0;
        for (auto n : nums) {
            if (int(floor(log10(n))+1) % 2 == 0) {ans++;}
        }
        return ans;
    }
};