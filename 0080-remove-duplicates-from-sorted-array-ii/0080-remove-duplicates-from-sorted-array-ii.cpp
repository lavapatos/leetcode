class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if (nums.size() < 3) {return nums.size();}

        int k = 2;
        int i = 2;

        while (i < nums.size()) {
            if (nums[i] != nums[k-2]) {
                nums[k++] = nums[i];
            }
            i++;
        }
        return k;
    }
};