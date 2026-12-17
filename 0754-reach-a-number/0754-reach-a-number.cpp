class Solution {
public:
    int reachNumber(int target) {
        target = abs(target);
        int n = 0;
        while (n * (n + 1) / 2 < target) n++;
        int diff = n * (n + 1) / 2 - target;
        if (diff % 2 == 0) return n;
        // diff is odd: need one more step
        n++;
        diff = n * (n + 1) / 2 - target;
        if (diff % 2 == 0) return n;
        return n + 1;
    }
};