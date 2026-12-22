class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        if (nums.size() < 2) {return nums[0] == k;}

        map<int,int> check;
        check[0] = 1;

        int sum = 0;
        int ans = 0;

        for (auto n : nums) {
            sum += n;
            if (check.contains(sum-k)) {ans += check[sum-k];}
            if (check.contains(sum)) {check[sum]++;}
            else {check[sum] = 1;}
        }
        return ans;
    }
};