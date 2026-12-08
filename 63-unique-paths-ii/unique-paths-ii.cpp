class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& arr) {
        int m = arr.size();
        int n = arr[0].size();

        vector<int> prev(n, 0);
        for(int i = 0; i<n; i++){
            if(arr[0][i] != 1) prev[i] = 1;
            else break;
        }

        for(int i = 1; i<m; i++){
            vector<int> temp(n, 0);
            for(int j = 0; j<n; j++){
                if(arr[i][j] == 1){
                    temp[j] = 0;
                    continue;
                }else{
                    int up = prev[j];
                    int left = 0;
                    if(j>0) left = temp[j-1];
                    temp[j] = up+left;
                }
            }
            prev = temp;
        }
        return prev[n-1];
    }
};