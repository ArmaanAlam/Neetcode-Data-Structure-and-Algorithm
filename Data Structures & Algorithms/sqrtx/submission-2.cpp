class Solution {
public:
    int mySqrt(int x) {

        if (x <= 1)
            return x;

        int left = 1;
        int right = x / 2;
        int ans = 1;

        while (left <= right) {

            int mid = left + (right - left) / 2;

            if (1LL * mid * mid <= x) {
                ans = mid;
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return ans;
    }
};