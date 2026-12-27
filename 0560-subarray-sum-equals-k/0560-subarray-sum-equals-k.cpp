class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        if (nums.size() == 1) return nums[0] == k;

        map<int,int> m;
        m[0] = 1;

        int sum = 0;
        int ans = 0;

        for (auto n :  nums) {
            sum+= n;
            if (m.contains(sum-k)) {ans+= m[sum-k];}
            if (m.contains(sum)) {m[sum]++;}
            else {m[sum] = 1;}
        }
        return ans;
        
    }
};