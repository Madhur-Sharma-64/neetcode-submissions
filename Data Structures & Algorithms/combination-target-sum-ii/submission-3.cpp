class Solution {
public:

    void comb(int i, vector<int>& c, int target, vector<int>& ans, vector<vector<int>>& res) {
        if ( target == 0 ) {
            res.push_back(ans);

            return;
        }

        if ( i >= c.size() || target < 0 ) return;

        ans.push_back(c[i]);
        comb(i+1, c, target-c[i], ans, res);

        ans.pop_back();
        int id;
        for ( id = i; id < c.size() ; id++ ) {
            if ( c[id] != c[i] ) break;
        }
        comb(id, c, target, ans, res);
    }

    vector<vector<int>> combinationSum2(vector<int>& c, int target) {
        vector<vector<int>> res;
        vector<int> ans;

        sort(c.begin(), c.end());

        comb(0, c, target, ans, res);
        return res;
    }
};