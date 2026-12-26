class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[n-1][n-1] == 1) return -1;
        queue<pair<int, pair<int, int>>> q;
        q.push({1,{n-1, n-1}});
        grid[n-1][n-1] = 1;
        int mini = INT_MAX;

        while(!q.empty()){
            pair<int, pair<int, int>> t = q.front();
            q.pop();
            int steps = t.first;
            int r = t.second.first;
            int c = t.second.second;
            if( r == 0 && c == 0) return steps;
            for(int i = -1; i<=1; i++){
                for(int j = -1; j<=1; j++){
                    int nr = i + r;
                    int nc = j + c;
                    if(nr>=0 && nr<n && nc>=0 && nc<n && grid[nr][nc] == 0){
                        grid[nr][nc] = 1;
                        q.push({steps+1,{nr, nc}});
                    }
                }
            }
        }
        return -1;
    }
};