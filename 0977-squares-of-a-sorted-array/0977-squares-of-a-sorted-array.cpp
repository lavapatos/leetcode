class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        if (nums.size() == 1) {return {nums[0]*nums[0]};}

        int idx = -1;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < 0) {idx = i;}
            nums[i] *= nums[i];
        }
        if (idx == -1) {return nums;}
        vector<int>ans;
        if (idx == nums.size()-1) {
            for (int i = nums.size()-1; i >= 0; i--) {
                ans.push_back(nums[i]);
            }
        }
        else {
            int n = idx;
            int p = idx+1;
            while (n >= 0 && p < nums.size()) {
                if (nums[n] <= nums[p]) {ans.push_back(nums[n--]);}
                else {ans.push_back(nums[p++]);}
            }
            while (n >= 0) {ans.push_back(nums[n--]);}
            while (p < nums.size()) {ans.push_back(nums[p++]);}
        }

        return ans;
    }
};