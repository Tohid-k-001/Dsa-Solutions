#include <numeric>

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long la = a, lb = b, lc = c;
        long ab = std::lcm(la, lb);
        long ac = std::lcm(la, lc);
        long bc = std::lcm(lb, lc);
        long abc = std::lcm(ab, lc);

        long left = 1, right = 2000000000;
        while (left < right) {
            long mid = left + (right - left) / 2;
            long count = (mid / la) + (mid / lb) + (mid / lc)
                       - (mid / ab) - (mid / ac) - (mid / bc)
                       + (mid / abc);
            if (count >= n) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return static_cast<int>(left);
    }
};
