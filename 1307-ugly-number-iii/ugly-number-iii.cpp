class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = lcm(1LL * a, 1LL * b);
        long long bc = lcm(1LL * b, 1LL * c);
        long long ac = lcm(1LL * a, 1LL * c);
        long long abc = lcm(ab, 1LL * c);

        long long low = 1;
        long long high = 2e9;

        while(low <= high) {

            long long mid = low + (high - low) / 2;

            long long cnt = mid / a + mid / b + mid / c
                          - mid / ab - mid / bc - mid / ac
                          + mid / abc;

            if(cnt < n) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return low;
    }
};