class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> bs;

        for ( int n : nums ) {
            bs[n]++;
        }

        vector<vector<int>> buckets(nums.size()+1);

        for ( auto x : bs ) {
            buckets[x.second].push_back(x.first);
        }
        vector<int> res;
        for ( int i = buckets.size() - 1 ; i > 0  ; i-- ) {
            for ( int j = 0 ; j < buckets[i].size() ; j++ ) {
                if ( res.size() == k ) break;

                res.push_back(buckets[i][j]);
            }
        }

        return res;
    }
};