class Solution {
public:
    int BS(vector<int>& nums, int limit) {
        int l = 0;
        int r = nums.size()-1;
        while (l < r) {
            int m = l + (r-l+1)/2;
            if (nums[m] <= limit) {l = m;}
            else {r = m - 1;}
        }
        return l;
    }
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        nums.push_back(0);
        sort(nums.begin(), nums.end());
        for (int i = 1; i < nums.size(); i++) {nums[i] += nums[i-1];}
        vector<int> ans;
        for (auto q : queries) {ans.push_back(BS(nums, q));}
        return ans;
    }
};