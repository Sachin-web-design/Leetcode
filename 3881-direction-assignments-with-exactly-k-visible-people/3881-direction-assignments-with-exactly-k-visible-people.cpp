
class Solution {
public:
    const long long MOD = 1e9 + 7;

    long long power(long long a, long long b) {
        long long res = 1;

        while (b > 0) {
            if (b & 1)
                res = (res * a) % MOD;

            a = (a * a) % MOD;
            b >>= 1;
        }

        return res;
    }

    int countVisiblePeople(int n, int pos, int k) {
        vector<long long> fact(n + 1);

        fact[0] = 1;

        for (int i = 1; i <= n; i++) {
            fact[i] = (fact[i - 1] * i) % MOD;
        }

        long long numerator = fact[n - 1];

        long long denominator =
            (fact[k] * fact[n - 1 - k]) % MOD;

        long long ways =
            numerator * power(denominator, MOD - 2) % MOD;

        return (2 * ways) % MOD;
    }
};
