class Solution {
public:
    long long lcm(long long x, long long y) {
        return x / gcd(x, y) * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long lcm_ab = lcm(a, b);
        long long lcm_bc = lcm(b, c);
        long long lcm_ca = lcm(c, a);

        long long lcm_abc = lcm(lcm_ab, c);

        long long low = 1;
        long long high = 2e9;

        while(low <= high) {
            long long mid = low + (high - low) / 2;

            long long num = mid/a + mid/b + mid/c
                          - mid/lcm_ab
                          - mid/lcm_bc
                          - mid/lcm_ca
                          + mid/lcm_abc;

            if(num >= n) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};