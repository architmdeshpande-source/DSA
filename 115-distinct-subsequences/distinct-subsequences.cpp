class Solution {
public:
    int numDistinct(string s, string t) {
    int n = s.size();
    int m = t.size();

    vector<unsigned long long> prev(m+1, 0);
    prev[0] = 1;                       // base case: empty t

    for(int i = 1; i<=n; i++){
        for(int j = m; j>=1; j--){
            if(s[i-1] == t[j-1]) prev[j] = prev[j-1] + prev[j];
            // else: dp[i][j] = dp[i-1][j], so prev[j] stays as it is
        }
    }
    return prev[m];
}
};