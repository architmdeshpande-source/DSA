class Solution {
private:
    int f(int idx, vector<int>& coins, int amount, vector<vector<int>>& dp){
        if(amount == 0) return 0;
        if(idx == 0){
            if(amount % coins[0] == 0) return amount / coins[0];
            return 1e9;
        }
        if(dp[idx][amount]!=-1) return dp[idx][amount];

        int notPick = 0 + f(idx-1, coins, amount, dp);
        int pick = 1e9;
        if(coins[idx]<=amount) pick = 1 + f(idx, coins, amount - coins[idx], dp);
        
        return dp[idx][amount] = min(pick, notPick);
    }
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0) return 0;
        int n = coins.size();
        if(n == 1 && amount%coins[0]!=0) return -1;
        vector<vector<int>> dp(n, vector<int>(amount+1, -1));
        int ans = f(n-1, coins, amount, dp);
        return ans >= 1e9 ? -1 : ans;
    }
};