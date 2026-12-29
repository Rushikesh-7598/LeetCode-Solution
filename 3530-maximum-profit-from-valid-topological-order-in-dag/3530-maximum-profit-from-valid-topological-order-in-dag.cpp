
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int total = 1 << n;

        vector<int> prereq(n, 0);

        // Store prerequisites for every node.
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            prereq[v] |= (1 << u);
        }

        // dp[mask] = maximum profit for processed nodes.
        vector<int> dp(total, -1);

        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {
            if (dp[mask] == -1) {
                continue;
            }

            int position = __builtin_popcount(mask) + 1;

            for (int v = 0; v < n; v++) {
                // Skip already processed nodes.
                if (mask & (1 << v)) {
                    continue;
                }

                // Check whether all prerequisites are processed.
                if ((prereq[v] & mask) != prereq[v]) {
                    continue;
                }

                int newMask = mask | (1 << v);

                int profit = dp[mask] + score[v] * position;

                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return dp[total - 1];
    }
};