class Solution {
public:
    int dr[4] = {-1, 0, 1, 0};
    int dc[4] = {0, 1, 0, -1};

    void dfs(vector<vector<int>>& land, vector<vector<int>>& visited, int i, int j, vector<int>& curr){
        int m = land.size();
        int n = land[0].size();

        if(i < 0 || i >= m || j < 0 || j >= n || visited[i][j] == 1 || land[i][j] == 0){
            return;
        }

        visited[i][j] = 1;

        curr[0] = min(curr[0], i);
        curr[1] = min(curr[1], j);
        curr[2] = max(curr[2], i);
        curr[3] = max(curr[3], j);

        for(int k=0; k<4; k++){
            dfs(land, visited, i + dr[k], j + dc[k], curr);
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> visited(m, vector<int>(n,0));

        vector<vector<int>> ans;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(!visited[i][j] && land[i][j] == 1){
                    vector<int> curr = {i, j, i, j};
                    dfs(land, visited, i, j, curr);
                    ans.push_back(curr);
                }
            }
        }

        return ans;
    }
};