class Solution {
public:
    int countPrimes(int n) {
        int c = 0;
        vector<bool> prime(n, true);
        if (n <= 2)
            return 0;
        prime[0] = false;
        prime[1] = false;

        int sroot = sqrt(n);
        for (int i = 2; i <= sroot; i++) {
            if (prime[i]) {
                for (int j = i * i; j < n; j += i)
                    prime[j] = false;
            }
        }
        for (auto i : prime) {
            if (i)
                c++;
        }
        return c;
    }
};