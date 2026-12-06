class Solution {
public:
    bool isPalindrome(string s) {
        int low = 0;
        int high = s.size() - 1;

        while (low <= high) {
            char lowCh = tolower(s[low]);
            char highCh = tolower(s[high]);
            if (islower(lowCh) || (lowCh >= '0' && lowCh <= '9')) {
                if (islower(highCh) || (highCh >= '0' && highCh <= '9')) {
                    if (lowCh == highCh) {
                        low++;
                        high--;
                    } else
                        return false;
                } else
                    high--;
            } else
                low++;
        }
        return true;
    }
};