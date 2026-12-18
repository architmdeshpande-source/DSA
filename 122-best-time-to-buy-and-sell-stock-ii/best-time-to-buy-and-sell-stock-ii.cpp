class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        bool buy = true;
        vector<int> prev(2, 0), curr(2, 0);
        
        for(int idx = n-1; idx>=0; idx--){
            for(int buy = 0; buy<=1; buy++){
                long long profit = 0;
                if(buy == 1) profit = max(-prices[idx] + prev[0], prev[buy]);
                else profit = max(prices[idx] + prev[1], prev[buy]);
                curr[buy] = profit;
            }
            prev = curr;
        }
        return prev[1];
    }
};