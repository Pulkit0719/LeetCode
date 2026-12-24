
class Solution {
public:
    int m, n;

    bool dfs(vector<vector<int>>& grid, int r, int c) {
        if (r < 0 || c < 0 || r >= m || c >= n)
            return false;

        if (grid[r][c] == 1)
            return true;

        grid[r][c] = 1;

        bool a = dfs(grid, r + 1, c);
        bool b = dfs(grid, r - 1, c);
        bool d = dfs(grid, r, c + 1);
        bool e = dfs(grid, r, c - 1);

        return a && b && d && e;
    }

    int closedIsland(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0 && dfs(grid, i, j))
                    ans++;
            }
        }

        return ans;
    }
};
