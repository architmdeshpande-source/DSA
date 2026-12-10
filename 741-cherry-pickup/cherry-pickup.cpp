class Solution {
private:
    int f(int r1, int c1, int r2, int n, vector<vector<int>>& grid, vector<vector<vector<int>>>& dp){
        int c2 = r1 + c1 - r2;
        if(r1 >= n || c1 >= n || r2 >= n || c2 >= n || c2 < 0) return INT_MIN/2;
        if(grid[r1][c1] == -1 || grid[r2][c2] == -1) return INT_MIN/2;
        if(r1 == n-1 && c1 == n-1){
            return grid[r1][c1];
        }
        if(dp[r1][c1][r2]!=-1) return dp[r1][c1][r2];
        int maxi = INT_MIN/2;
        for(int dr1 = 0; dr1<=1; dr1++){
            for(int dr2 = 0; dr2<=1; dr2++){
                int val = grid[r1][c1];
                if(r1!= r2) val+=grid[r2][c2];
                val+= f(r1 + dr1, c1 + (1-dr1), r2 + dr2, n, grid, dp);
                maxi = max(maxi, val);
            }
        }
        return dp[r1][c1][r2] = maxi;
    }
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0] == -1 || grid[n-1][n-1] == -1) return 0;
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(n, vector<int>(n, -1)));
        return max(0, f(0, 0, 0, n, grid, dp));
    }
};