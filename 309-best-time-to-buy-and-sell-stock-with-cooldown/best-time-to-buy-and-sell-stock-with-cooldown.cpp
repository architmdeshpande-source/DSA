class Solution {
private:
    int f(int idx, int n, bool buy, vector<int>& prices, vector<vector<int>>& dp){
        if(idx >= n) return 0;
        if(dp[idx][buy]!= -1) return dp[idx][buy];

        int profit = 0;

        if(buy){
            profit = max(-prices[idx] + f(idx+1, n, !buy, prices, dp), f(idx+1, n, buy, prices, dp));
        }else{
            profit = max(prices[idx] + f(idx+2, n, !buy, prices, dp), f(idx+1, n, buy, prices, dp));
        }
        return dp[idx][buy] = profit;
    }
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));
        bool buy = true;
        return f(0, n, buy, prices, dp);
    }
};