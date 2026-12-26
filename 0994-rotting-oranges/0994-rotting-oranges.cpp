class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        vector<vector<int>> movs = {
            {0,-1},
            {-1,0},
            {0,1},
            {1,0}
        };
        vector<vector<bool>> visited(grid.size(),vector<bool>(grid[0].size(),0));

        int ans = 0;
        int nRotten = 0;
        queue<vector<int>> q;

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (!visited[i][j] && grid[i][j] == 2) {
                    q.push({i,j});
                    visited[i][j] = 1;
                }
                nRotten += (grid[i][j]==1);
            }
        }

        while (!q.empty()) {
            int oranges = q.size();
            bool rots = 0;
            while (oranges--) {
                int r = q.front()[0];
                int c = q.front()[1];

                q.pop();
                for (auto m : movs) {
                    int nR = r + m[0];
                    int nC = c + m[1];

                    if (nR >= 0 && nR < grid.size() &&
                        nC >= 0 && nC < grid[0].size() &&
                        !visited[nR][nC] && grid[nR][nC] == 1){
                        visited[nR][nC] = 1;
                        q.push({nR, nC});
                        grid[nR][nC] = 2;
                        nRotten--;
                        rots = 1;
                    }
                        
                }
            }
            ans += rots;
        }

        return ans*(!nRotten) -1*(nRotten>0);
    }
};