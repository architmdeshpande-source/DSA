class Solution {
private:
    int f(int idx, int prevIdx, int n, vector<int>& nums, vector<vector<int>>& dp){
        if(idx == n) return 0;
        if(dp[idx][prevIdx+1]!= -1) return dp[idx][prevIdx+1];

        int notPick = f(idx+1, prevIdx, n, nums, dp);
        int pick = 0;
        if(prevIdx == -1 || nums[idx]>nums[prevIdx]) pick = 1 + f(idx+1, idx, n, nums, dp);

        return dp[idx][prevIdx+1] = max(pick, notPick); // recurssive soln
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+1, vector<int>(n+1, 0));

        for(int idx = n-1; idx>=0; idx--){
            for(int prev = idx-1; prev>=-1; prev--){
                int notPick = dp[idx+1][prev+1];
                int pick = 0;
                if(prev == -1 || nums[idx]>nums[prev]) pick = 1 + dp[idx+1][idx+1];
                dp[idx][prev+1] = max(pick, notPick);
            }
        }
        return dp[0][0];
    }
};