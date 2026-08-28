class Solution {
public:
    int n;
    int sum = 0;
    int closest = INT_MAX;

    int solve(int i, vector<int>& stones, int curr,  vector<vector<int>>& dp) {
        if (i >= n) {
            closest = min(closest, abs(sum - 2 * curr));
            dp[i][curr] = closest;
            return dp[i][curr];
        }

        if ( dp[i][curr] != -1 ) return dp[i][curr];

        // Take current stone
        int take = solve(i + 1, stones, curr + stones[i], dp);

        // Don't take current stone
        int no_take = solve(i + 1, stones, curr, dp);

        return dp[i][curr] = min(take, no_take);
    }

    int lastStoneWeightII(vector<int>& stones) {
        n = stones.size();

        for (int stone : stones)
            sum += stone;

        vector<vector<int>> dp(n+1, vector<int>(sum+1, -1));

        return solve(0, stones, 0, dp);

    }
};