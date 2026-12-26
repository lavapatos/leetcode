class Solution {
public:
    int find(int x, vector<int>& parent) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x], parent);
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int> parent(n);
        for (int i = 0; i < n; i++) {parent[i] = i;}
        for (int i = 0; i < isConnected.size()-1; i++) {
            for (int j = i+1; j < isConnected[i].size(); j++) {
                if (isConnected[i][j]){parent[find(i,parent)] = find(j,parent);}
            }
        }
        set<int>ans;
        for (auto p : parent) {if (!ans.contains(find(p,parent))) {ans.insert(find(p,parent));}}
        return ans.size();
    }
};