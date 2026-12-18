class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        bool buy = true;
        vector<vector<int>> dp(n+1, vector<int>(2, 0));
        
        for(int idx = n-1; idx>=0; idx--){
            for(int buy = 0; buy<=1; buy++){
                long long profit = 0;
                if(buy == 1) profit = max(-prices[idx] + dp[idx+1][0], dp[idx+1][buy]);
                else profit = max(prices[idx] + dp[idx+1][1], dp[idx+1][buy]);
                dp[idx][buy] = profit;
            }
        }
        return dp[0][1];
    }
};