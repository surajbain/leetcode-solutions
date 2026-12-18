class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;
        vector<vector<bool>> vis(n, vector<bool>(n, false));
        int dx[] = {-1, 0, 1, 0}, dy[] = {0, -1, 0, 1};
        
        pq.push({grid[0][0], 0});
        vis[0][0] = true;
        int mx = 0;
        
        while (!pq.empty()) {
            auto [t, idx] = pq.top(); pq.pop();
            int x = idx / n, y = idx % n;
            mx = max(mx, t);
            if (x == n - 1 && y == n - 1) return mx;
            
            for (int k = 0; k < 4; k++) {
                int nx = x + dx[k], ny = y + dy[k];
                if (nx < 0 || ny < 0 || nx >= n || ny >= n || vis[nx][ny]) continue;
                vis[nx][ny] = true;
                pq.push({grid[nx][ny], nx * n + ny});
            }
        }
        return mx;
    }
};