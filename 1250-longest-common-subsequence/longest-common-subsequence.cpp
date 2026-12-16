class Solution {
private:
    int f(int n, int m, string& text1, string& text2, vector<vector<int>>& dp){
        if(n < 0 || m < 0) return 0; // base case
        if(dp[n][m]!=-1) return dp[n][m];

        if(text1[n] == text2[m]) return dp[n][m] = 1 + f(n-1, m-1, text1, text2, dp); // pick case
        else return dp[n][m] = 0 + max(f(n, m-1, text1, text2, dp), f(n-1, m, text1, text2, dp)); // notpick case
    }
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size();
        int m = text2.size();
        vector<vector<int>> dp(n, vector<int>(m+1, -1));
        return f(n-1, m-1, text1, text2, dp);
    }
};