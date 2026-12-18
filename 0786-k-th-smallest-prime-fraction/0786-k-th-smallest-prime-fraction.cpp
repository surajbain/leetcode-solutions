class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        int n = arr.size();
        priority_queue<pair<double, pair<int,int>>, vector<pair<double, pair<int,int>>>,greater<>> pq;
        for (int j = 1; j < n; j++) {
            pq.push({(double)arr[0] / arr[j], {0, j}});
        }
        for (int t = 1; t < k; t++) {
            auto [val, idx] = pq.top(); pq.pop();
            int i = idx.first, j = idx.second;
            if (i + 1 < j) {
                pq.push({(double)arr[i+1] / arr[j], {i+1, j}});
            }
        }
        
        auto [val, idx] = pq.top();
        return {arr[idx.first], arr[idx.second]};
    }
};