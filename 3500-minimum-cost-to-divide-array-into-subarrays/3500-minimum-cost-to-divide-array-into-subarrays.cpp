class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefixNum(n+1, 0), prefixCost(n+1, 0);
        for (int i = n-1; i >= 0; i--) {
            prefixNum[i] = prefixNum[i+1] + nums[i];
            prefixCost[i] = prefixCost[i+1] + cost[i];
        }
        long long total = (prefixNum[0] + k) * prefixCost[0];
        vector<long long> cutValue(n+1, 0);

        for (int i = 1; i <= n; i++) {
            long long value = prefixCost[i] * (prefixNum[i]+k);
            for (int j = 0; j < i; j++) {
                cutValue[i] = min(cutValue[i], cutValue[j] + value - prefixNum[i] * prefixCost[j]);
            }
        }
  return total + cutValue[n];
    }
};