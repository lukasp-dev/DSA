class Solution {
public:
    int dp[101][101][201];

     bool dfs(string& s1, string& s2, string& s3, int i, int j, int k){
        if(k == s3.size()){
            return true;
        }

        if(dp[i][j][k] != -1) {
            return dp[i][j][k];
        }

        if(i < s1.size() && j < s2.size() && s1[i] == s2[j] && s2[j] == s3[k]) {
            dp[i][j][k] =  dfs(s1, s2, s3, i+1, j, k+1) || dfs(s1, s2, s3, i, j+1, k+1);
            return dp[i][j][k];
        } else if(i < s1.size() && s1[i] == s3[k]){
            return dp[i][j][k] = dfs(s1, s2, s3, i+1, j, k+1);
        } else if(j < s2.size() && s2[j] == s3[k]) {
            return dp[i][j][k] = dfs(s1, s2, s3, i, j+1, k+1);
        } else {
            return false;
        }

        return false;
     }

    bool isInterleave(string s1, string s2, string s3) {
        if(s3.size() != s1.size() + s2.size()) return false;
        memset(dp, -1, sizeof(dp));

        return dfs(s1, s2, s3, 0, 0, 0);
    }
};