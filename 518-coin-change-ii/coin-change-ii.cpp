class Solution {
private:
    int f(int idx, int amount, vector<int>& coins, vector<vector<int>>& dp){
        if(idx == 0){
            if(amount%coins[0] == 0) return 1;
            else return 0;
        }
        if(dp[idx][amount]!=-1) return dp[idx][amount];

        int notPick = f(idx-1, amount, coins, dp);
        int pick = 0;
        if(coins[idx]<=amount) pick = f(idx, amount-coins[idx], coins, dp);

        return dp[idx][amount] = pick+notPick;
    }
public:
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n, vector<int>(amount+1, -1));
        return f(n-1, amount, coins, dp);
    }
};