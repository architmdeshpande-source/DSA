class Solution {
private:
    int f(int idx, int prevIdx, int n, vector<int>& nums, vector<vector<int>>& dp){
        if(idx == n) return 0;
        if(dp[idx][prevIdx+1]!= -1) return dp[idx][prevIdx+1];

        int notPick = f(idx+1, prevIdx, n, nums, dp);
        int pick = 0;
        if(prevIdx == -1 || nums[idx]>nums[prevIdx]) pick = 1 + f(idx+1, idx, n, nums, dp);

        return dp[idx][prevIdx+1] = max(pick, notPick);
    }
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(n+1, -1));

        return f(0, -1, n, nums, dp);
    }
};