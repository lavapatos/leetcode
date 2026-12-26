class Solution {
public:
    bool isValid(long long m, vector<int>& times, int T) {
        long long total = 0;
        for (auto t : times) {
            total += 1LL*m/t;
        }
        return total >= 1LL*T;
    }
    long long minimumTime(vector<int>& time, int totalTrips) {
        if (time.size() == 1) {return 1LL*totalTrips*time[0];}

        long long mx = 0;
        //long long mn = 1e7+1;
        for (auto t : time) {
            if (t > mx) {mx = t;}
        //    if (t < mn) {mn = t;}
        }
        mx *= 1LL*totalTrips;
        long long l = 1;
        long long r = mx;

        while (l < r) {
            long long m = (l + r)/2;
            if (isValid(m, time, totalTrips)) {r = m;}
            else {l = m+1;}
        }
        return r;
    }
};