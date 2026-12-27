class Solution {
public:
    bool isBalanced(string num) {
        int ans = 0;
        for (int i = 0; i < num.size(); i++) {
            if (i % 2 == 0) {ans += num[i];}
            else {ans -= num[i];}
        }
        return ans=='0' || ans==0;
    }
};