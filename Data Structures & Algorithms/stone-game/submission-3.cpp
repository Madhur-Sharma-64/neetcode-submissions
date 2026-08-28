class Solution {
public:
int alice = 0;
int bob = 0;

    int solve(int l, int r, bool turn, vector<int>& piles, vector<vector<int>>& dp ) {
        if ( l > r ) return 0;

        // while ( l <= r && r < piles.size() && piles[l] == piles[r] ) {
        //     l++;
        //     r--;
        // }

        if ( dp[l][r] != -1 ) return dp[l][r];

        int front  = piles[l] - solve(l+1, r, turn, piles, dp);
        int back = piles[r] - solve(l, r-1, turn, piles, dp);

        return dp[l][r] = max(front, back);
    }

    bool stoneGame(vector<int>& piles) {
       // return true;
        int r = piles.size() - 1;
        vector<vector<int>> dp(r+1, vector<int>(r+1, -1));

        return solve(0, r, true, piles, dp) > 0;

        return alice > bob;
    }
};