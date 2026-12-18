class Solution {
public:
    int rotatedDigits(int n) {
        set<int> change = {2,5,6,9};
        set<int> invalid = {3,4,7};
        int ans = 0;
        for (int i = 1; i<=n; i++) {
            bool changes = 0;
            int num = i;
            while (num > 0) {
                int d = num%10;
                if (invalid.find(d) != invalid.end()) {changes = 0;break;}
                else if (change.find(d) != change.end()) {changes = 1;}
                num /= 10;
            }
            if (changes) {ans++;}
        }
        return ans;
    }
};