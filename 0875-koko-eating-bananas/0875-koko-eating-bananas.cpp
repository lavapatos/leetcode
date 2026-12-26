class Solution {
public:
    bool isValid(int k, vector<int>& piles, int h) {
        int time = 0;
        for (auto p : piles) {
            time += int(ceil((double)p/k));
            if (time > h) {return 0;}
        }
        return 1;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int mx = -1;
        for (auto p : piles) {if (mx < p) {mx = p;}}

        int l = 1;
        int r = mx;

        while (l < r) {
            int m = (l + r)/2;
            if (isValid(m,piles, h)) {r = m;}
            else {l = m+1;}
        }
        return r;
    }
};