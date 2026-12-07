class Solution {
public:
    vector<int> dp;

    bool dfs(string& s, int start, unordered_set<string>& wordDict) {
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
            if(wordDict.count(s.substr(start, end-start))){
                dp[start] = dfs(s, end, wordDict);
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
        
        return dfs(s, 0, dict);
    }
};