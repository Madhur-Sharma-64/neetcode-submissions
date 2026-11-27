class Solution {
public:

    void comb(int i, vector<int>& c, int target, vector<int>& ans, vector<vector<int>>& res) {
        if ( target == 0 ) {
            res.push_back(ans);

            return;
        }

        if ( i >= c.size() || target < 0  ) return;

        ans.push_back(c[i]);
        comb(i, c, target-c[i], ans, res);
        //comb(i+1, c, target-c[i], ans, res);

        ans.pop_back();
        comb(i+1, c, target, ans, res);

        return;

    }

    vector<vector<int>> combinationSum(vector<int>& c, int target) {
        vector<vector<int>> res;
        vector<int> ans;

        comb(0, c, target, ans, res);

        return res;
    }
};