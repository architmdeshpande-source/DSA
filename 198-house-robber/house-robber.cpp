class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        int temp1 = 0;
        int temp2 = nums[0];

        for(int i = 1; i<n; i++){
            int pick = nums[i];
            if(i>1) pick+=temp1;
            int notPick = temp2;
            int curr = max(pick, notPick);
            temp1 = temp2;
            temp2 = curr;
        }
        return temp2;
    }
};