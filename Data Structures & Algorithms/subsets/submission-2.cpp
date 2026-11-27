class Solution {
public:

    void subst(int i, vector<int>& nums, vector<int>& ans, vector<vector<int>>& res) {
        if ( i == nums.size() ) {
            res.push_back(ans);

            return;
        }

        ans.push_back(nums[i]);
        subst(i+1, nums, ans, res);

        ans.pop_back();

        subst(i+1, nums, ans, res);

        return;
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> ans;

        subst(0, nums, ans, res);

        return res;
    }
};