class Solution {
public:
    bool checkDivisibility(int n) {
        int number = n;
        int s = 0;
        int m = 1;
        while (number) {
            int d = number % 10;
            s += d;
            m *= d;
            number /= 10;
        }
        return (n % (s+m) == 0);
    }
};