class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        if (nums.size() == 1) {return nums[0];}
        int i = 0;
        int j =0;
        int ans = -1;
        int curr = 0;
        while(j < nums.size()) {
            if (!nums[j]) {
                i = j;
                curr = 0;
            }
            else {
                curr++;
            }
            j++;
            ans = max(ans,curr);
        }
        return ans;

        
    }
};