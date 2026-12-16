class Solution {
public:
    int longestSubarray(vector<int>& nums) {
       int n = nums.size();
        vector<int> v(n);
        v[n - 1] = 1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                v[i] = v[i + 1] + 1;
            } else {
                v[i] = 1;
            }
        }
        int ans = v[0];
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                v[i] = v[i - 1];
                continue;
            } else {
               if (i > 1 && nums[i - 1] >= nums[i - 2] &&
                    nums[i - 2] <= nums[i]) {
                    ans = max(ans, v[i - 1] + v[i]);
                } else if (i < n - 1 && nums[i] <= nums[i + 1] &&
                           nums[i + 1] >= nums[i - 1]) {
                    ans = max(ans, v[i - 1] + v[i]);
                } else {
                   ans = max(ans, v[i] + 1);
                    ans = max(ans, v[i - 1] + 1);
                }
            }
        }
        return ans;
    }
};