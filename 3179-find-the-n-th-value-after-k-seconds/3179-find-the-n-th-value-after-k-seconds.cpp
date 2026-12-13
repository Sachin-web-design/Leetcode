
class Solution {
public:
    int valueAfterKSeconds(int n, int k) {
        const int MOD = 1e9 + 7;

        vector<long long> dp(n, 1);

        for (int second = 1; second <= k; second++) {
            long long sum = 0;

            for (int i = 0; i < n; i++) {
                sum = (sum + dp[i]) % MOD;
                dp[i] = sum;
            }
        }

        return dp[n - 1];
    }
};
