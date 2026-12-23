class Solution {
public:
    long long appealSum(string s) {
        long long n = s.size();
        int prev[26];
        fill(prev, prev+26, -1);

        long long ans = 0;
        for(int i = 0; i < n; i++){
            int idx = s[i] - 'a';
            ans += (long long)(i - prev[idx]) * (n - i);
            prev[idx] = i;
        }
        return ans;
    }
};