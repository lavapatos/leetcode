class Solution {
public:
    int bulbSwitch(int n) {
        if (n == 0 || n == 1) {return n;}
        if (n <= 3) {return 1;}
        return int(sqrt(n));
    }
};