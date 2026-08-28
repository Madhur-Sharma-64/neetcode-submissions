class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total = 0;

        int maxSum = INT_MIN;
        int curMax = 0;

        int minSum = INT_MAX;
        int curMin = 0;

        for (int x : nums) {
            total += x;

            curMax = max(x, curMax + x);
            maxSum = max(maxSum, curMax);

            curMin = min(x, curMin + x);
            minSum = min(minSum, curMin);
        }

        // All numbers are negative
        if (maxSum < 0)
            return maxSum;

        // Either:
        // 1. Maximum subarray is non-circular
        // 2. Maximum subarray wraps around
        return max(maxSum, total - minSum);
    }
};