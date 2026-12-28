class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        int n = points.size();
        sort(points.begin(), points.end(), [](const vector<int>& a, const vector<int>& b){
            return a[1]<b[1];
        });
        int arrows = 1;
        long long last = points[0][1];

        for(int i = 1; i<n; i++){
            int top = points[i][1];
            int bottom = points[i][0];

            if(bottom>last){
                arrows++;
                last = top;
            }
        }
        return arrows;
    }
};