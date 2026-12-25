class Solution {
private:
    int f(int idx, int n, vector<int>& prices, bool buy, int transactions, vector<vector<vector<int>>>& dp){
        if(idx == n || transactions == 0) return 0;
        if(dp[idx][buy][transactions] != -1) return dp[idx][buy][transactions];
        int profit = 0;

        if(buy){
            profit = max(-prices[idx] + f(idx+1, n, prices, !buy, transactions, dp), f(idx+1, n, prices, buy, transactions, dp));
        }else{
            profit = max(prices[idx] + f(idx+1, n, prices, !buy, transactions-1, dp), f(idx+1, n, prices, buy, transactions, dp));
        }
        return dp[idx][buy][transactions] = profit;
    }
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(2, vector<int>(k+1, -1)));
        bool buy = true;
        return f(0, n, prices, buy, k, dp);
    }
};