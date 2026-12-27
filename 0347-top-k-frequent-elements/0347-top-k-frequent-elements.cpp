class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> m;
        int mxC = 0;
        int mN = nums[0];
        for (auto n : nums) {
            if (m.contains(n)) {m[n]++;}
            else {m[n] = 1;}
            if (m[n] > mxC) {
                mxC = m[n];
                mN = n;
            }
        }
        vector<int> ans;
        if (m.size() == k) {
            for (auto &x : m) {
                ans.push_back(x.first);
            }
            return ans;
        }
        ans.push_back(mN);
        k--;
        set<int> used;
        used.insert(mN);
        while(k--) {
            mxC = 0;
            for (auto &x : m) {
                if (x.second >= mxC && !used.contains(x.first)) {
                    mxC = x.second;
                    mN = x.first;
                }
            }
            ans.push_back(mN);
            used.insert(mN);
        }
        return ans;
        
    }
};