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
        int n = matrix.size(), m = matrix[0].size();
        vector<int> prev(m, 0), curr(m, 0);
        int ans = 0;

        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(matrix[i][j] == 0) curr[j] = 0;
                else if(i == 0 || j == 0) curr[j] = 1;
                else curr[j] = 1 + min(prev[j], min(curr[j-1], prev[j-1]));
                ans += curr[j];
            }
            prev = curr;
        }
        return ans;
    }
};