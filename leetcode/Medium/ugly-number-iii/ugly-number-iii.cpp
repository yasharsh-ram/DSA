class Solution {
public:
    long long lcmCap(long long x, long long y) {
        long long g = gcd(x, y);
        long long t = x / g;

        if (t > 2000000000LL / y)
            return 2000000001LL;

        return t * y;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long lab=lcmCap(a,b);
        long long lac=lcmCap(a,c);
        long long lbc=lcmCap(b,c);
        long long labc =lcmCap(lab, c);
        auto count = [&](long long x) -> long long {
            return x/a + x/b + x/c
                 - x/lab - x/lac - x/lbc
                 + x/labc;
        };
       long long low=1;
       long long high = 2000000000LL;
        while(low<high){
            long long mid = low + (high - low) / 2;
            if(count(mid)>=n){
                high=mid;
            }else{
                low=mid+1;
            }
        }
        return high;
    }
};