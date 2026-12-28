class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long max_sum = 0LL;
        unordered_map<int, int> freq;

        int left = 0;
        int right = 0;
        long long range_sum = 0;
        
        while(right < nums.size()) {
            freq[nums[right]]++;
            range_sum += nums[right];

            while(freq[nums[right]] > 1 || right - left + 1 > k) {
                freq[nums[left]]--;
                range_sum -= nums[left];
                left++;
            }
            
            if(right - left + 1 == k) {
                max_sum = max(max_sum, range_sum);
            }

            right++;
        }

        return max_sum;
    }
};