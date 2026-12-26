class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<int> dp(n, 1), hash(n);
        int maxi = 1;
        int lastIdx = 0;

        for(int i = 0; i<n; i++){
            hash[i] = i;
            for(int j = 0; j<i; j++){
                if(nums[i]%nums[j] == 0 && dp[i]< 1 + dp[j]){
                    dp[i] = 1 + dp[j];
                    hash[i] = j;
                }
            }
            if(dp[i]>maxi){
                maxi = dp[i];
                lastIdx = i;
            }
        }
        vector<int> temp;
        while(hash[lastIdx]!= lastIdx){
            temp.push_back(nums[lastIdx]);
            lastIdx = hash[lastIdx];
        }
        temp.push_back(nums[lastIdx]);
        reverse(temp.begin(), temp.end());
        
        return temp;
    }
};