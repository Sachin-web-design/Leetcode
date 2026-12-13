
class Solution {
public:
    const long long MOD = 1e9 + 7;

    long long power(long long a, long long b) {
        long long res = 1;

        while (b > 0) {
            if (b & 1) {
                res = (res * a) % MOD;
            }

            a = (a * a) % MOD;
            b >>= 1;
        }

        return res;
    }

    int stringCount(int n) {
        long long ans = power(26, n);

        // Subtract bad cases
        ans = (ans - 3 * power(25, n) % MOD + MOD) % MOD;
        ans = (ans - (1LL * n * power(25, n - 1)) % MOD + MOD) % MOD;

        // Add pairwise intersections
        ans = (ans + 3 * power(24, n)) % MOD;
        ans = (ans + 2LL * n * power(24, n - 1)) % MOD;

        // Subtract triple intersection
        ans = (ans - power(23, n) + MOD) % MOD;
        ans = (ans - (1LL * n * power(23, n - 1)) % MOD + MOD) % MOD;

        return ans;
    }
};
