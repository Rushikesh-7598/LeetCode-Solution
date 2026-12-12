class Solution {
public:
    using ll = long long;
    long long maxProduct(vector<int>& nums) {
        ll n = nums.size();
        ll fir = 0, sec = 0;

        for (int i = 0; i < n; i++) {
            ll curr = abs(nums[i]);

            if (curr >= fir) {
                sec = fir;
                fir = curr;
            } else if (curr >= sec) {
                sec = curr;
            }
        }

        return fir * sec * 1e5;
    }
};