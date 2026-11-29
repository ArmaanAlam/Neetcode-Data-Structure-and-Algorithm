class NumMatrix {
public:
    vector<vector<int>> prefix;

    NumMatrix(vector<vector<int>>& matrix) {
        
        int row = matrix.size();
        int col = matrix[0].size();

        prefix = vector<vector<int>>(row, vector<int>(col, 0));

        for(int i = 0; i < row; i++) {
            prefix[i][0] = matrix[i][0];

            for(int j = 1; j < col; j++) {
                prefix[i][j] = prefix[i][j - 1] + matrix[i][j];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        
        int res = 0;

        for(int i = row1; i <= row2; i++) {

            if(col1 > 0) {
                res += prefix[i][col2] - prefix[i][col1 - 1];
            }
            else {
                res += prefix[i][col2];
            }
        }

        return res;
    }
};