class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        int n = nums.size();
        if (n < 3) {return -1;}
        int max = 0;
        int min = 101;

        for (auto n : nums) {
            if (n < min) {min = n;}
            if (n > max) {max = n;}
        }

        for (auto n: nums) {
            if (n > min && n < max) {return n;}
        }
        return -1;
    }
};