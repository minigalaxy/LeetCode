long long lcmll(long long a, long long b){
    return a * b / gcd(a, b);
}

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcmll(a, b), bc = lcmll(b, c), ca = lcmll(c, a), abc = lcmll(ab, c);

        long long l = 0, r = 2'000'000'000;

        while(l < r){
            long long m = (l + r) / 2;

            long long v = m / a + m / b + m / c - m / ab - m / bc - m / ca + m / abc;

            if(v >= n) r = m;
            else l = m + 1;
        }

        return r;
    }
};