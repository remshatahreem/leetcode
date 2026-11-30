class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m = mat.size();
        int n = mat[0].size();
        
        // If the total number of elements doesn't match, return original matrix
        if (m * n != r * c) {
            return mat;
        }
        
        vector<vector<int>> result(r, vector<int>(c));
        int totalElements = m * n;
        
        for (int i = 0; i < totalElements; ++i) {
            // Map 1D index to original 2D indices
            int originalRow = i / n;
            int originalCol = i % n;
            
            // Map 1D index to new 2D indices
            int newRow = i / c;
            int newCol = i % c;
            
            result[newRow][newCol] = mat[originalRow][originalCol];
        }
        
        return result;
    }
};