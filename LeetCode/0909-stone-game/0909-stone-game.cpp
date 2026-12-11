class Solution {
public:
    int dp[501][501];

    int dfs(vector<int>& piles, int left, int right, bool isAliceTurn) {
        if (left > right) {
            return 0;
        }

        if (dp[left][right] != INT_MIN) {
            return dp[left][right];
        }

        if (isAliceTurn) {
            return dp[left][right] = max(
                piles[left] + dfs(piles, left+1, right, false),
                piles[right] + dfs(piles, left, right-1, false)
            );
        } else {
            return dp[left][right] = min(
                -piles[left] + dfs(piles, left+1, right, true),
                -piles[right] + dfs(piles, left, right-1, true)
            );
        }
    }

    bool stoneGame(vector<int>& piles) {
        for (auto& row : dp) {
            fill(begin(row), end(row), INT_MIN);
        }

        return dfs(piles, 0, piles.size()-1, true) > 0;
    }
};