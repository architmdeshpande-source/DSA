class Solution {
private:
    bool f(int idx, int sum, vector<int>& nums, vector<vector<int>>& dp){
        if(sum == 0) return true;
        if(idx == 0) return (nums[0] == sum);
        if(dp[idx][sum]!=-1) return dp[idx][sum];

        bool pick = false;
        if(nums[idx]<=sum) pick  = f(idx-1, sum-nums[idx], nums, dp);
        bool notPick = f(idx-1, sum, nums, dp);

        return dp[idx][sum] = pick || notPick;
    }
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i = 0; i<n; i++){
            sum+= nums[i];
        }
        if(sum%2 == 1) return false;
        vector<vector<int>> dp(n, vector<int>((sum/2)+1, -1));
        return f(n-1, sum/2, nums, dp);
    }
};