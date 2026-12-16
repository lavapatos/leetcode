class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<bool>> visited(m,vector<bool>(n,false));
        vector<vector<int>> movs = {
            {0,-1}, // izq
            {1,0},  // arr
            {0,1},  // der
            {-1,0}, // abj
        };
        queue<vector<int>> q;
        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                vector<int> add = {-1,-1,-1,-1};
                if (land[i][j] == 1 && !visited[i][j]) {
                    q.push({i,j});
                    visited[i][j] = 1;
                    add[0] = i;
                    add[1] = j;
                    bool isEnd = 1;
                    vector<int> act;

                    while (!q.empty()) {
                        act = q.front();
                        q.pop();
                        isEnd = 1;
                        for (auto mov : movs) {
                            int newR = act[0] + mov[0];
                            int newC = act[1] + mov[1];

                            if (newR >= 0 && newR < m && 
                                newC >= 0 && newC < n &&
                                land[newR][newC] == 1 &&
                                !visited[newR][newC]) {
                                    isEnd = 0;
                                    q.push({newR,newC});
                                    visited[newR][newC] = 1;
                            }
                        }
                    }
                    if (isEnd) {
                        add[2] = act[0];
                        add[3] = act[1];
                    }
                    ans.push_back(add);
                }
            }
        }

        return ans;
    }
};