class Solution {
public:
    bool canPartition(vector<int>& nums) {
        if (nums.size() == 1) {return 0;}
        if (nums.size() == 2) {return nums[0] == nums[1];}
        int sum = 0;
        for (int n : nums){sum += n;}

        if(sum % 2 != 0) {return 0;}

        vector<bool>dp(sum/2+1,0);
        dp[0] = 1;

        for (auto n : nums) {
            for (int i = sum/2; i>=n; i--) {
                dp[i] = dp[i] || dp[i-n];
            }
        }

        return dp[sum/2];


    }
};