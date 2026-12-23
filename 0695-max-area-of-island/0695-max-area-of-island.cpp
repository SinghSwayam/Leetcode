class Solution {
public:
    int dx[4] = {-1,0,1,0};
    int dy[4] = {0,1,0,-1};

    void dfs(vector<vector<int>>& grid, vector<vector<bool>>& visited, int i, int j, int& count){
        int m = grid.size();
        int n = grid[0].size();

        visited[i][j] = 1;
        count++;

        for(int k=0; k<4; k++){
            int di = i + dx[k];
            int dj = j + dy[k];

            if(di >= 0 && di < m && dj >= 0 && dj < n && !visited[di][dj] && grid[di][dj] == 1){
                dfs(grid, visited, di, dj, count);
            }
        }
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, 0));

        int ans = 0;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(!visited[i][j] && grid[i][j] == 1){
                    int count = 0;
                    dfs(grid, visited, i, j, count);

                    ans = max(ans, count);
                }
            }
        }

        return ans;
    }
};