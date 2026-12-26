class Solution {
public:
    bool isValid(int c, int s, vector<int> & weights, int d) {
        int time = 0;
        int curr = 0;
        for (auto w : weights) {
            curr += w;
            if (curr > c) {
                time++;
                curr = w;
            }
            if (time > d || w > c) {return 0;}
        }
        time++;
        return d >= time;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int total = 0;
        for (auto w : weights) {total += w;}

        int l = 1;
        int r = total;

        while (l < r) {
            int m = (l+r)/2;
            if (isValid(m,total,weights,days)) {r = m;}
            else {l = m + 1;}
        }
        return r;
    }
};