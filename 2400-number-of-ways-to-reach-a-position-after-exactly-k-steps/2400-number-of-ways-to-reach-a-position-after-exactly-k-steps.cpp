
class Solution {
public:
    int numberOfWays(int startPos, int endPos, int k) {
        const int MOD = 1e9 + 7;

        // Maximum possible positions in either direction
        int offset = k;
        int size = 2 * k + 1;

        vector<vector<long long>> dp(
            k + 1, vector<long long>(size, 0)
        );

        // Starting position
        dp[0][offset] = 1;

        for (int step = 1; step <= k; step++) {
            for (int pos = 0; pos < size; pos++) {

                if (pos > 0) {
                    dp[step][pos] += dp[step - 1][pos - 1];
                }

                if (pos + 1 < size) {
                    dp[step][pos] += dp[step - 1][pos + 1];
                }

                dp[step][pos] %= MOD;
            }
        }

        int target = endPos - startPos + offset;

        if (target < 0 || target >= size) {
            return 0;
        }

        return dp[k][target];
    }
};
