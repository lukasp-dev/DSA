class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int i = 0;

        while(i < nums.size()){
            int correct_idx = nums[i] - 1;

            if(nums[correct_idx] != nums[i]){
                swap(nums[i], nums[correct_idx]);
            } else {
                i++;
            }
        }

        vector<int> ret;

        for(int i=0; i<nums.size(); i++) {
            if(nums[i] != i+1) ret.push_back(i+1);
        }
    
        return ret;
    }
};