class Solution {
public:
    int numFriendRequests(vector<int>& ages) {
        vector<int> cnt(121, 0), pre(121, 0);
        for (int a : ages) cnt[a]++;
        for (int i = 1; i <= 120; i++) pre[i] = pre[i-1] + cnt[i];
        
        int ans = 0;
        for (int a = 15; a <= 120; a++) {
            if (cnt[a] == 0) continue;
            int bound = a / 2 + 8; 
            ans += cnt[a] * (pre[a] - pre[bound - 1] - 1);
        }
        return ans;
    }
};