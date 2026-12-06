class Solution {
public:
    vector<int> prefix;
    vector<vector<int>> rects;
    int total;

    Solution(vector<vector<int>>& rects) {
        this->rects = rects;
        int sum = 0;
        for (auto& r : rects) {
            sum += (r[2] - r[0] + 1) * (r[3] - r[1] + 1);
            prefix.push_back(sum);
        }
        total = sum;
        srand(time(nullptr));
    }

    vector<int> pick() {
        int rnd = rand() % total;
        int idx = upper_bound(prefix.begin(), prefix.end(), rnd) - prefix.begin();
        int prev = (idx == 0) ? 0 : prefix[idx - 1];
        int offset = rnd - prev;

        auto& r = rects[idx];
        int width = r[2] - r[0] + 1;
        int x = r[0] + offset % width;
        int y = r[1] + offset / width;
        return {x, y};
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(rects);
 * vector<int> param_1 = obj->pick();
 */