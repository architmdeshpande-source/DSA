class Solution {
private:
    void f(int idx, int n, vector<int>& candidates, int target, vector<int>& temp, vector<vector<int>>& ans){
        if(target == 0){
            ans.push_back({temp});
            return;
        }
        if(idx == n || target - candidates[idx]<0) return;

        temp.push_back(candidates[idx]);
        f(idx+1, n, candidates, target-candidates[idx], temp, ans);
        temp.pop_back(); // for backtracking
        while(idx+1<n && candidates[idx] == candidates[idx+1]) idx++;
        f(idx+1, n, candidates, target, temp, ans);
    }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int n = candidates.size();
        sort(candidates.begin(), candidates.end());
        vector<int> temp;
        vector<vector<int>> ans;

        f(0, n, candidates, target, temp, ans);
        return ans;
    }
};