#include <numeric>
using namespace std;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(1LL * a, b);
        long long bc = lcm(1LL * b, c);
        long long ac = lcm(1LL * a, c);
        long long abc = lcm(ab, c);

        long long lo = 1, hi = 2e9;
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            long long cnt = mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;
            if (cnt < n) lo = mid + 1;
            else hi = mid;
        }
        return lo;
    }
};