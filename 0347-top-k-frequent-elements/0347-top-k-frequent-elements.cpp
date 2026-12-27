class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        if (nums.size() < 2) return nums;
        vector<vector<int>> answers(nums.size()+1);

        map<int,int> m;

        for (auto n : nums) {
            if (m.contains(n)) {m[n]++;}
            else {m[n] = 1;}
        }

        for (auto &x : m) {
            answers[x.second].push_back(x.first);
        }

        vector<int> ans;

        for (int i = answers.size()-1; i>=0 && k; i--) {
            if (answers[i].empty()) {continue;}
            else {
                int j = 0;
                while (k && j < answers[i].size()) {ans.push_back(answers[i][j++]);k--;}
            }
        }
        return ans;
        
    }
};