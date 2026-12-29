class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return 0;
        int m = matrix.size(), n = matrix[0].size();
        vector<int> heights(n, 0);
        int ans = 0;
        
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                heights[j] = (matrix[i][j] == '1') ? heights[j] + 1 : 0;
            }
            ans = max(ans, largestRectangle(heights));
        }
        return ans;
    }
    
private:
    int largestRectangle(vector<int>& h) {
        int n = h.size(), ans = 0;
        vector<int> stack;
        for (int i = 0; i <= n; i++) {
            int cur = (i == n) ? 0 : h[i];
            while (!stack.empty() && h[stack.back()] > cur) {
                int height = h[stack.back()]; stack.pop_back();
                int width = stack.empty() ? i : i - stack.back() - 1;
                ans = max(ans, height * width);
            }
            stack.push_back(i);
        }
        return ans;
    }
};