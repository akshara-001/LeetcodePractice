
class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        bool asc = true;
        bool desc = true;
        int d = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] > nums[(i + 1) % n]) d++;
        }
        if (d > 1) asc = false;

        d = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] < nums[(i + 1) % n]) d++;
        }
        if (d > 1) desc = false;

        if (!asc && !desc) return -1;

        if (asc) {
            int x = nums[0];

            if (x == 0) return 0;

            return min(n - x, x + 2);
        }

        if (desc) {
            int y = nums[n - 1];
            return 1 + min(y, n - y);
        }

        return -1;
    }
};
