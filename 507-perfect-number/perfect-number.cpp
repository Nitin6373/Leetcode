class Solution {
public:
    bool checkPerfectNumber(int num) {
        int ans = 0;
        int sroot = sqrt(num);
        for (int i = 1; i <= sroot; i++) {
            if (num % i == 0 && i != num) {
                ans += i;
                if (num / i != i && i != 1)
                    ans += num / i;
            }
        }
        return ans == num;
    }
};