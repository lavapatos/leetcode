class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.size() == 1) return intervals;
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;
        int i = 0;
        for (int j = 1; j < intervals.size(); j++) {
            if (intervals[j][0] > intervals[i][1]) {
                ans.push_back(intervals[i]);
                i=j;
            }
            else {
                intervals[i][1] = max(intervals[i][1], intervals[j][1]);
            }
            if (j == intervals.size()-1) {ans.push_back(intervals[i]);}
        }

        return ans;
    }
};