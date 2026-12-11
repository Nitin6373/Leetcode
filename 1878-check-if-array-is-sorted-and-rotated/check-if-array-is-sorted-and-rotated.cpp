class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        vector<int> Sorted(n);
        for (int rotate = 0; rotate < n; rotate++) {
            int idx = 0;
            /* the original sorted Array will always start from the position X
            where x = no. of rotation on sorted Array
            Ex : 1 2 3 4 5
            after 0 rotation same but
            after 1 rotation 5 1 2 3 4
            means now original array start from 1 in 0-indexed Array

            so first add x to n-1 element
            so in this case after first loop
            sorted = 1 2 3 4

            now also add the element from 0 to x -1 which is 1 -1= 0

            so sorted = 1 2 3 4 5

            now we have to check if it's a sorted array or not */
            for (int i = rotate; i < n; i++) {
                Sorted[idx] = nums[i];
                idx++;
            }
            for (int i = 0; i < rotate; i++) {
                Sorted[idx] = nums[i];
                idx++;
            }

            bool isSort = true;
            for (int i = 1; i < n; i++) {
                if (Sorted[i] >= Sorted[i - 1])
                    continue;
                isSort = false;
                break;
            }

            if (isSort)
                return true;
        }
        return false;
    }
};