class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        vector<int> Sorted = nums;
        sort(Sorted.begin(), Sorted.end());
        for (int rotate = 0; rotate < n; rotate++) {
            bool isSorted = true;
            for (int i = 0; i < n; i++) {
                if (Sorted[i] != nums[(i + rotate) % n]) {
                    isSorted = false;
                    break;
                }
            }
            if (isSorted)
                return true;
        }
        return false;
    }
};