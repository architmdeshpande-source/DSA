class Solution {
private:
    int f(int i, int j, int n, int m, vector<vector<int>>& matrix, vector<vector<int>>& dp){
        if(i == 0 || j == 0) return dp[i][j] = matrix[i][j];
        if(dp[i][j]!=-1) return dp[i][j];
        int squares = INT_MIN;
        if(matrix[i][j] == 1){
            int abv = 1 + f(i-1, j, n, m, matrix, dp);
            int lft = 1 + f(i, j-1, n, m, matrix, dp);
            int dia = 1 + f(i-1, j-1, n, m, matrix, dp);
            squares = min(abv, min(lft, dia)); 
        }else{
            f(i-1, j, n, m, matrix, dp);
            f(i, j-1, n, m, matrix, dp);
            squares = 0; 
        }
        return dp[i][j] = squares;
    }
public:
    int countSquares(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n, vector<int>(m, -1));
        
        int ans = 0;
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                ans+= f(i, j, n, m, matrix, dp);
            }
        }
        return ans;
    }
};