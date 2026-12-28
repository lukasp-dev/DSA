class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int real_threshold = k * threshold;
        
        int right = 0;
        int range_sum = 0;
        int ret_count = 0;

        for(; right < k; right++) {
            range_sum += arr[right];
        }

        if(real_threshold <= range_sum) {
            ret_count++;
        }

        while(right < arr.size()){
            range_sum += arr[right];
            range_sum -= arr[right - k];

            if(real_threshold <= range_sum) {
                ret_count++;
            }
            right++;
        }

        return ret_count;
    }
};