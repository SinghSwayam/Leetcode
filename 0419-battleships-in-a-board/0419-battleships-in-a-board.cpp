class Solution {
public:
    int delrow[4] = {-1, 0, 1, 0};
    int delcol[4] = {0, 1, 0, -1};

    void dfs(vector<vector<char>>& board, vector<vector<int>>& visited, int r, int c, int m, int n){
        visited[r][c] = 1;
        for(int i=0; i<4; i++){
            int nrow = r + delrow[i];
            int ncol = c + delcol[i];

            if(nrow >= 0 && nrow < m && ncol >= 0 && ncol < n && board[nrow][ncol] == 'X' && !visited[nrow][ncol]){
                dfs(board, visited, nrow, ncol, m, n);
            }
        }
    }

    int countBattleships(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<int>> visited(m, vector<int>(n, 0));

        int ships=0;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(!visited[i][j] && board[i][j] == 'X'){
                    ships++;
                    dfs(board, visited, i, j, m, n);
                }
            }
        }

        return ships;
    }
};