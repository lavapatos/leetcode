class Solution {
public:
    int find(int x, vector<int>& parent) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x],parent);
    }
    int minCostConnectPoints(vector<vector<int>>& points) {

        vector<int> parent(points.size());
        for (int i = 0; i < parent.size(); i++) {
            parent[i] = i;
        }

        vector<tuple<int,int,int>> d;
        
        for (int i = 0; i < points.size()-1; i++) {
            for (int j = i+1; j < points.size(); j++) {
                int distance = abs(points[i][0] - points[j][0]) + abs(points[i][1] - points[j][1]);
                d.push_back({distance, i, j});
            }
        }

        sort(d.begin(), d.end());

        long long ans = 0;

        for (auto &t : d) {
            int c, sour, dest;
            c = get<0>(t);
            sour = get<1>(t);
            dest = get<2>(t);

            if (find(sour,parent) != find(dest,parent)) {
                ans+= 1LL*c;
                parent[find(sour,parent)] = find(dest,parent);
            }
        }

        return ans;
    }
};