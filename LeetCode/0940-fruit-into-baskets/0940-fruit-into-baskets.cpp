class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int left = 0;
        int right = 0;
        unordered_map<int, int> freq;
        int max_len = 0;

        while(right < fruits.size()) {
            freq[fruits[right]]++;

            while(freq.size() > 2) {
                if(freq[fruits[left]] == 1) {
                    freq.erase(fruits[left]);
                } else {
                    freq[fruits[left]]--;
                }
                
                left++;
            }

            max_len = max(max_len, right - left + 1);
            right++;
        }

        return max_len;
    }
};