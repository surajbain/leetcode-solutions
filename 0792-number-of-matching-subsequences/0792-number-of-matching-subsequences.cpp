class Solution {
public:
    int numMatchingSubseq(string s, vector<string>& words) {
        vector<queue<string>> buckets(26);
        for (auto& w : words) {
            buckets[w[0] - 'a'].push(w);
        }
        
        int ans = 0;
        for (char c : s) {
            auto& q = buckets[c - 'a'];
            int size = q.size();
            for (int i = 0; i < size; i++) {
                string w = q.front();
                q.pop();
                if (w.size() == 1) {
                    ans++;
                } else {
                    buckets[w[1] - 'a'].push(w.substr(1));
                }
            }
        }
        return ans;
    }
};