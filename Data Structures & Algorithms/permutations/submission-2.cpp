class Solution {
public:

    void perm( vector<bool>& vis, vector<int>& nums, vector<int>& ans,  vector<vector<int>>& res) {
        if ( ans.size() == nums.size() ) {
            res.push_back(ans);

            return;
        }

        for ( int id = 0 ; id < nums.size() ; id++ ) {
            if ( vis[id] ) continue;
            
            vis[id] = true;

            ans.push_back(nums[id]);
            perm(vis, nums, ans, res);

            vis[id] = false;
            ans.pop_back();
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> ans;
        vector<bool> vis(nums.size(), false);

        perm(vis, nums, ans, res);
        return res;
    }
};