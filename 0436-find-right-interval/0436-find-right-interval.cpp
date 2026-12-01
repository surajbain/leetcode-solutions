class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {
        int n = intervals.size();
        vector<pair<int, int>> sorted;
        for (int i = 0; i < n; i++) {
            sorted.push_back({intervals[i][0], i});
        }
        sort(sorted.begin(), sorted.end());
        
        vector<int> res(n, -1);
        for (int i = 0; i < n; i++) {
            int end = intervals[i][1];
            auto it = lower_bound(sorted.begin(), sorted.end(), make_pair(end, -1));
            if (it != sorted.end()) {
                res[i] = it->second;
            }
        }
        return res;
    }
};