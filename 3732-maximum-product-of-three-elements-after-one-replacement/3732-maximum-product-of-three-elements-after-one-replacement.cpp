class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans = 1;
        long long n = nums.size()-1;
        sort(nums.begin(), nums.end());

        if (nums[n] <= 0) {ans *= 1LL*nums[0]*nums[1];}
        //else if (nums[n-1] <= 0) {ans *= 1LL*nums[0]*nums[n];}
        else if (abs(nums[0]) >= abs(nums[n])) {
            if (abs(nums[1]) >= nums[n]) {ans *= 1LL*nums[0]*nums[1];}
            else {ans *= 1LL*nums[0]*nums[n];}
        }
        else {
            if (abs(nums[0]) >= nums[n-1]) {ans *= 1LL*nums[0]*nums[n];}
            else {ans *= 1LL*nums[n-1]*nums[n];}
        }

        return abs(ans)*1e5;


        /*
            [0,1,.....,n-1,n]
            si n<= 0 -> 0,1
            si n-1<= 0 0,n
            si |0| > |n|:
                si |1| > |n| elegir 0,1
                sino elegir 0,n
            sino:
                si |0| > |n-1| elegir 0,n
                sino elegir n-1, n 
        */

    }
};