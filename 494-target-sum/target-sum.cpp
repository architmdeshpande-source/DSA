class Solution {
private:
    int f(int n, vector<int>& arr, int k, vector<vector<int>>& dp){
        if(n == 0){
            if(k == 0 && arr[0] == 0) return 2;   // pick or not pick the zero
            if(k == 0 || arr[0] == k) return 1;
            return 0;
        }
        if(dp[n][k]!= -1) return dp[n][k];

        int notPick = f(n-1, arr, k, dp);
        int pick = 0;
        if(arr[n]<=k) pick = f(n-1, arr, k-arr[n], dp);

        return dp[n][k] = (pick + notPick) % 1000000007;
    }
    int findWays(vector<int>& arr, int k){
        vector<vector<int>> dp(arr.size(), vector<int>(k+1, -1));
        return f(arr.size()-1, arr, k, dp);
    }
    int countPartitions(int n, int d, vector<int> &arr) {
        int targetSum = 0;
        for(int i = 0; i<n; i++) targetSum+= arr[i];
        if(targetSum<d || (targetSum-d)%2) return 0;
        return findWays(arr, (targetSum-d)/2);
    }
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        return countPartitions(n, abs(target), nums);
    }
};