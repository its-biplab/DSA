
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges,
                  vector<int>& score) {

        vector<int> pre(n, 0);

        // Store prerequisites
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            pre[v] |= (1 << u);
        }

        int total = 1 << n;

        vector<long long> dp(total, -1);
        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == -1) continue;

            int cnt = __builtin_popcount((unsigned)mask);

            for (int i = 0; i < n; i++) {

                // Already processed
                if (mask & (1 << i)) continue;

                // Check prerequisites
                if ((mask & pre[i]) != pre[i]) continue;

                int newMask = mask | (1 << i);

                long long profit =
                    dp[mask] + 1LL * score[i] * (cnt + 1);

                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return (int)dp[total - 1];
    }
};
