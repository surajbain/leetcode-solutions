class Solution {
public:
    int preimageSizeFZF(int k) {
        long long lo = 0, hi = 5LL * k + 5;
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            if (trailingZeroes(mid) >= k) hi = mid;
            else lo = mid + 1;
        }
        return trailingZeroes(lo) == k ? 5 : 0;
    }
    
private:
    int trailingZeroes(long long n) {
        int res = 0;
        while (n) {
            n /= 5;
            res += n;
        }
        return res;
    }
};