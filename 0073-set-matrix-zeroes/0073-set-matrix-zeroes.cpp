class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        bool firstRowZero = false;
        bool firstColZero = false;

        // Check if first row contains zero
        for (int j=0; j<n; j++) {
            if (matrix[0][j] == 0) {
                firstRowZero=true;
                break;
            }
        }
        
        // Check if first col contains zero
        for(int i=0; i<m; i++){
            if(matrix[i][0] == 0){
                firstColZero=true;
                break;
            }
        }

        // Mark rows and columns using first row and column
        for(int i=1; i<m; i++){
            for(int j=1; j<n; j++){
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }

        // Set matrix cells to zero using markers
        for(int i=1; i<m; i++){
            for(int j=1; j<n; j++){
                if(matrix[i][0] == 0 || matrix[0][j] == 0){
                    matrix[i][j] = 0;
                }
            }
        }

        // Zero out first row if required
        if (firstRowZero) {
            for (int j=0; j<n; j++) {
                matrix[0][j] = 0;
            }
        }

        // Zero out first column if required
        if (firstColZero) {
            for (int i=0; i<m; i++) {
                matrix[i][0] = 0;
            }
        }
    }
};