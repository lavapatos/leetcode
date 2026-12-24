class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<int> neg;
        vector<int> pos;
        set<vector<int>> ansS;
        int z = 0;

        set<int> uniqueN;
        set<int> uniqueP;

        for (auto n : nums) {
            if (n > 0) {
                pos.push_back(n);
                uniqueP.insert(n);
                }
            else if (n < 0) {
                neg.push_back(-n);
                uniqueN.insert(-n);
            }
            else {z++;}
        }

        if (z > 2) {ansS.insert({0,0,0});}
        if (z >= 1) {
            for (auto &x : uniqueP) {
                if (uniqueN.contains(x)) {ansS.insert({-x,0,x});}
            }
        }

        for (int i = 0; i < pos.size(); i++) {
            for (int j = i+1; j < pos.size(); j++) {
                int s = pos[i] + pos[j];
                if (uniqueN.contains(s)) {
                    ansS.insert({-s, min(pos[i],pos[j]), max(pos[i],pos[j])});
                }
            }
        }

        for (int i = 0; i < neg.size(); i++) {
            for (int j = i+1; j < neg.size(); j++) {
                int s = neg[i] + neg[j];
                if (uniqueP.contains(s)) {
                    ansS.insert({-max(neg[i],neg[j]), -min(neg[i],neg[j]), s});
                }
            }
        }

        vector<vector<int>> ans;
        for (auto &x : ansS) {ans.push_back(x);}
        return ans;



    }
};