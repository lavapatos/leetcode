class Solution {
public:
    int getLastMoment(int n, vector<int>& left, vector<int>& right) {
        if (left.size() == 0 && right.size() == 0) {return 0;}
        int rM = 0;
        int lM = n;
        for (auto l : left) {
            if (l > rM) {rM = l;}
        }

        for (auto r : right) {
            if (r < lM) {lM = r;}
        }

        lM = abs(lM - n);

        return max(lM,rM);
    }
};