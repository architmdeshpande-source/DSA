class Solution {
private:
    void f(int idx, int n, vector<int>& nums, vector<int>& temp, vector<vector<int>>& ans){
        if(idx == n){
            ans.push_back({temp}); // base case
            return;
        } 

        f(idx+1, n, nums, temp, ans); // notPick
        temp.push_back(nums[idx]);
        f(idx+1, n, nums, temp, ans); // pick
        temp.pop_back(); 
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size();
        vector<int> temp;
        vector<vector<int>> ans;
        f(0, n, nums, temp, ans);
        return ans;
    }
};