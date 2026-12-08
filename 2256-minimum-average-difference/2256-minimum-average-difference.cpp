class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> fsum(n, nums[0]);
        vector<long long> rsum(n, nums[n - 1]);
        int madidx = 0;
        long long mad = INT_MAX;
        for (int i = 1; i < n; i++) {
            fsum[i] = fsum[i - 1] + nums[i];
            rsum[n - i - 1] = rsum[n - i] + nums[n - i - 1];
        }
        for (int i = 0; i < n; i++) {
            long long curr = INT_MAX;
            if (i + 1 < n)
                curr = abs((fsum[i] / (i + 1)) - (rsum[i + 1] / (n - i - 1)));
            else
                curr = fsum[i] / (i + 1); // right average is 0
            if (curr < mad) {
                mad = curr;
                madidx = i;
            }
        }
        return madidx;
    }
};