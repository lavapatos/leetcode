class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        if (nums.size() == 1) {return (nums[0] != 0);}
        sort(nums.begin(), nums.end());
        int ans = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (!nums[i]) continue;
            int val = nums[i];
            ans++;
            i++;
            while (i < nums.size()) {
                if (nums[i] - val) ans++;
                val += (nums[i++] - val);
            }
        }
        return ans;
    }
};