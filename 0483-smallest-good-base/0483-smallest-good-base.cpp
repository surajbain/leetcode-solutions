class Solution {
public:
    string smallestGoodBase(string n) {
        long long num = stoll(n);
        long long ans = num - 1;
        
        for (int m = 60; m >= 2; m--) {
            long long k = pow(num, 1.0 / (m - 1));
            if (k < 2) continue;
            
            long long sum = 1, cur = 1;
            for (int i = 1; i < m; i++) {
                cur *= k;
                sum += cur;
            }
            
            if (sum == num) {
                ans = k;
                break;
            }
        }
        
        return to_string(ans);
    }
};