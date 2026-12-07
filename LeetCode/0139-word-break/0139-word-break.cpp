class Solution {
public:
    vector<int> dp;

    bool dfs(string& s, int start, int max_len, unordered_set<string>& wordDict) {
        if(start >= s.size()){
            return true;
        }

        if(dp[start] != -1){
            if(dp[start] == 0){
                return false;
            }

            if(dp[start] == 1){
                return true;
            }
        }

        for(int end = start+1; end <= s.size(); end++){
            int len = end - start;
            if(len > max_len) break;
            if(wordDict.count(s.substr(start, len))){
                dp[start] = dfs(s, end, max_len, wordDict);
                if(dp[start] == true) {
                    return true;
                }
            }
        }

        return dp[start] = false;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        dp = vector<int>(s.size(), -1);
        int max_len = 0;
        for(string& word : wordDict){
            max_len = max(max_len, (int)word.size());
        }
        
        return dfs(s, 0, max_len, dict);
    }
};