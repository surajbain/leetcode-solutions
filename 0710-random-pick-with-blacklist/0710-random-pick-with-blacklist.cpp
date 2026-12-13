class Solution {
    int M;
    unordered_map<int, int> remap;
    
public:
    Solution(int n, vector<int>& blacklist) {
        M = n - blacklist.size();
        unordered_set<int> blackSet(blacklist.begin(), blacklist.end());
        
        // Collect valid numbers in the tail [M, n-1]
        int tail = M;
        for (int b : blacklist) {
            if (b < M) {
                while (blackSet.count(tail)) tail++;
                remap[b] = tail++;
            }
        }
    }
    
    int pick() {
        int r = rand() % M;
        return remap.count(r) ? remap[r] : r;
    }
};