class Solution {
private:
    int f(int i, int n, vector<vector<bool>>& pal, vector<int>& dp){
        if(i==n) return 0;
        if(dp[i]!=-1) return dp[i];
        int mini = INT_MAX;
        
        for(int j = i; j<n; j++){
            if(pal[i][j]){
                int pick = 1 + f(j+1, n, pal, dp);
                mini = min(mini, pick);
            }
        }
        return dp[i] = mini;
    }
public:
    int minCut(string s) {
        int n = s.size();
        vector<int> dp(n, -1);
        vector<vector<bool>> pal(n, vector<bool>(n, false));

        for(int i = n-1; i>=0; i--){
            for(int j = i; j<n; j++){
                if(s[i] == s[j] && (j-i < 2 || pal[i+1][j-1])) pal[i][j] = true;
            }
        }

        return f(0, n, pal, dp)-1;
    }
};