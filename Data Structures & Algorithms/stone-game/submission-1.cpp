class Solution {
public:
int alice = 0;
int bob = 0;

    void solve(int l, int r, bool turn, vector<int>& piles ) {
        if ( l > r ) return;

        while ( l <= r && r < piles.size() && piles[l] == piles[r] ) {
            l++;
            r--;
        }

        int front  = piles[l];
        int back = piles[r];

        if ( front > back ) {
            if ( turn ) {
                alice += front;
                solve(l+1, r, false, piles);
            } else {
                bob += front;
                solve(l+1, r, true, piles);
            }
        } else {
            if ( turn ) {
                alice += back;
                solve(l, r-1, false, piles);
            } else {
                bob += back;
                solve(l, r-1, true, piles);
            }
        }

        return;
    }

    bool stoneGame(vector<int>& piles) {
        return true;
        int r = piles.size() - 1;

        solve(0, r, true, piles);

        return alice > bob;
    }
};