class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
       int n = triangle.size();
       vector<int> dp(n, 0);

       for(int i = 0; i<n; i++){
        dp[i] = triangle[n-1][i]; // cpy the entire bottom the row
       } 

       for(int i = n-2; i>=0; i--){
        vector<int> temp(n, 0);
        for(int j = i; j>=0; j--){
            int adj1 = dp[j] + triangle[i][j];
            int adj2 = dp[j+1] + triangle[i][j]; // either the one abv or the one adjacent to it
            temp[j] = min(adj1, adj2);
        }
        dp = temp;
       }
       return dp[0];
    }
};