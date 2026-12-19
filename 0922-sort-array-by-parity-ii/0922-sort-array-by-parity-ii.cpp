class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int i = 0;
        int j = nums.size() - 1;

        while (i < nums.size() && j > 0) {
            if (nums[i] % 2 != 0) {
                int temp = nums[j];
                nums[j] = nums[i];
                nums[i] = temp;
                j -= 2;
                while (temp % 2 != 0) {
                    temp = nums[j];
                    nums[j] = nums[i];
                    nums[i] = temp;
                    j -= 2;
                }   
            }
            i += 2;
        }

        return nums;
    }
};