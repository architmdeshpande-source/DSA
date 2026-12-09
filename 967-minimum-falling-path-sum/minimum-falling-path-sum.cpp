class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<int> dp(n, 0);

        for(int i = 0; i<n; i++){
            dp[i] = matrix[0][i];
        }

        for(int i = 1; i<n; i++){
            vector<int> temp(n, 0);
            for(int j = 0; j<n; j++){
                int adj1 = dp[j] + matrix[i][j];
                int adj2 = INT_MAX;
                int adj3 = INT_MAX;
                if(j>0) adj2 = dp[j-1] + matrix[i][j];
                if(j<n-1) adj3 = dp[j+1] + matrix[i][j];
                temp[j] = min(adj1, min(adj2, adj3));
            }
            dp = temp;
        }
        int ans = INT_MAX;
        for(int i = 0; i<n; i++){
            ans = min(ans, dp[i]);
        }
        return ans;
    }
};