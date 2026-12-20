class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) {
        vector<pair<int, int>> jobs;
        for (int i = 0; i < difficulty.size(); i++) {
            jobs.push_back({difficulty[i], profit[i]});
        }
        sort(jobs.begin(), jobs.end());
        sort(worker.begin(), worker.end());
        
        int ans = 0, best = 0, idx = 0;
        for (int ability : worker) {
            while (idx < jobs.size() && jobs[idx].first <= ability) {
                best = max(best, jobs[idx].second);
                idx++;
            }
            ans += best;
        }
        return ans;
    }
};