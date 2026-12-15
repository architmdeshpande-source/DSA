class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0) return 0;
        int n = coins.size();
        if(n == 1 && amount%coins[0]!=0) return -1;
        vector<vector<int>> dp(n, vector<int>(amount+1, 0));
        for(int i = 0; i<amount+1; i++){
            if(i%coins[0] == 0)dp[0][i] = i/coins[0];
            else dp[0][i] = 1e9;
        }

        for(int i = 1; i<n; i++){
            for(int j = 0; j<=amount; j++){
                int notPick = 0 + dp[i-1][j];
                int pick = 1e9;
                if(coins[i]<=j) pick = 1 + dp[i][j-coins[i]];
                dp[i][j] = min(pick, notPick);
            }
        }
        int ans = dp[n-1][amount];
        if(ans>=1e9) return -1;
        return ans;
    }
};