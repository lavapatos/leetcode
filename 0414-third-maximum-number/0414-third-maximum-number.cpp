class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long actual;
        long long max = pow(2,31);
        int N = 3;
        bool esMin = 0;
        if (nums.size() == 3) {}

        vector<long long> ans(3,pow(2,31));

        while(N--) {
        actual = -1*pow(2,31)-1;
            for (auto n : nums) {
                if (n > actual && n < max) {actual = n;}

            }
            if (actual != -1*pow(2,31)-1) {ans[N] = actual; max = actual;}
            else {return ans[2];}
        }

        return ans[0];
    }
};