class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        long long prefix = 0LL;
        unordered_map<int, int> index;
        index[0] = -1;
        long long max_len = 0;

        for(int i=0; i<nums.size(); i++) {
            if(nums[i] == 1){
                prefix += 1;
            } else {
                prefix -= 1;
            }

            if(!index.count(prefix)){
                index[prefix] = i;
            } else {
                long long len = i - index[prefix];
                if(max_len < len) {
                    max_len = len;
                }
            }
        }

        return max_len;
    }
};