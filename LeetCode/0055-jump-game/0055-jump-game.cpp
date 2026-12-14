class Solution {
public:
    vector<int> dp;

    bool canReach(vector<int>& nums, int idx) {
        if(idx == nums.size()-1) {
            return true;
        }

        if(dp[idx] != -1) {
            return dp[idx] == 1;
        }

        for(int i=1; i<=nums[idx]; i++){
            if(canReach(nums, idx+i)){
                dp[idx] = 1;
                return true;
            }
        }

        dp[idx] = 0;
        return false;
    }


    bool canJump(vector<int>& nums) {
        dp = vector<int>(nums.size(), -1);
        return canReach(nums, 0);
    }
};