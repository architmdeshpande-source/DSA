class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> after(n+1, 0), curr(n+1, 0);

        for(int idx = n-1; idx>=0; idx--){
            for(int prev = idx-1; prev>=-1; prev--){
                int notPick = after[prev+1];
                int pick = 0;
                if(prev == -1 || nums[idx]>nums[prev]) pick = 1 + after[idx+1];
                curr[prev+1] = max(pick, notPick);
            }
            after = curr;
        }
        return after[0];
    }
};