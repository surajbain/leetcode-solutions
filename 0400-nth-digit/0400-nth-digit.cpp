class Solution {
public:
    int findNthDigit(int n) {
         long long len = 1, count = 9, start = 1;
        while (n > len * count) {
            n -= len * count;
            len++;
            count *= 10;
            start *= 10;
        }
        long long num = start + (n - 1) / len;
        int digitIndex = (n - 1) % len;
        string s = to_string(num);
        return s[digitIndex] - '0';
    }
};