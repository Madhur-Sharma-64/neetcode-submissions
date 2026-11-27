class Solution {
public:

    void subst(int i, vector<int>& nums, vector<int>& ans, vector<vector<int>>& res) {
        if ( i == nums.size() ) {
            res.push_back(ans);

            return;
        }

        ans.push_back(nums[i]);

        int id;
        for ( id = i; id < nums.size() ; id++ ) {
            if ( nums[id] != nums[i] ) break;
        }

        subst(i+1, nums, ans, res);
        ans.pop_back();
        subst(id, nums, ans, res);


    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> ans;

        sort(nums.begin(), nums.end());

        subst(0, nums, ans, res);

        return res;
    }
};