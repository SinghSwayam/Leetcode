class Solution {
public:
    int solve(vector<vector<int>>& grid, int i, int j, int dir){
        if(grid[i][j] == 0){
            return 0;
        }
        
        int n = grid.size();
        int m = grid[0].size();
 
        int ni = i + dir;

        if (ni < 0 || ni >= n || j - 1 < 0 || j + 1 >= m){
            return 1;
        }

        int a = solve(grid, ni, j-1, dir);
        int b = solve(grid, ni, j, dir);
        int c = solve(grid, ni, j+1, dir);

        return 1 + min({a,b,c});
    }

    int solveMem(vector<vector<int>>& grid, int i, int j, int dir, vector<vector<vector<int>>>& dp){
        int n = grid.size();
        int m = grid[0].size();
        
        if(grid[i][j] == 0){
            return 0;
        }

        if(dp[i][j][dir+1] != -1){
            return dp[i][j][dir+1];
        }

        int ni = i + dir;

        if (ni < 0 || ni >= n || j - 1 < 0 || j + 1 >= m){
            return dp[i][j][dir + 1] = 1;
        }

        int a = solveMem(grid, ni, j-1, dir, dp);
        int b = solveMem(grid, ni, j, dir, dp);
        int c = solveMem(grid, ni, j+1, dir, dp);

        return dp[i][j][dir+1] = 1 + min({a, b, c});
    }

    int solveTab(vector<vector<int>>& grid){
        int n = grid.size();
        int m = grid[0].size();

        int ans = 0;

        vector<vector<int>> down(n, vector<int>(m, 0));
        vector<vector<int>> up(n, vector<int>(m, 0));

        for (int i=n-1; i>=0; i--) {
            for (int j=0; j<m; j++) {

                if (grid[i][j] == 0) continue;

                down[i][j] = 1;

                if (i + 1 < n && j - 1 >= 0 && j + 1 < m) {
                    down[i][j] += min({ down[i + 1][j - 1], down[i + 1][j], down[i + 1][j + 1] });
                }

                ans += (down[i][j] - 1);
            }
        }

        for (int i=0; i<n; i++) {
            for (int j=0; j<m; j++) {

                if (grid[i][j] == 0) continue;

                up[i][j] = 1;

                if (i - 1 >= 0 && j - 1 >= 0 && j + 1 < m) {
                    up[i][j] += min({ up[i - 1][j - 1], up[i - 1][j], up[i - 1][j + 1] });
                }

                ans += (up[i][j] - 1);
            }
        }

        return ans;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int ans = 0;

        // for(int i=0; i<n; i++){
        //     for(int j=0; j<m; j++){
        //         if(grid[i][j] == 1){
        //             int down = solve(grid, i, j, 1);
        //             int up = solve(grid, i, j, -1);

        //             ans += (down-1);
        //             ans += (up-1);
        //         }
        //     }
        // }

        // vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(3, -1)));
        // for(int i=0; i<n; i++){
        //     for(int j=0; j<m; j++){
        //         if(grid[i][j] == 1){
        //             int down = solveMem(grid, i, j, 1, dp);
        //             int up = solveMem(grid, i, j, -1, dp);

        //             ans += (down - 1);
        //             ans += (up - 1);
        //         }
        //     }
        // }

        // return ans;

        return solveTab(grid);
    }
};