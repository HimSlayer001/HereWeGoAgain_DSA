class Solution {
   private:
    // to hover over the 4 sides
    int dx[4] = {0, 0, -1, 1};
    int dy[4] = {1, -1, 0, 0};

   public:
    // this function is all about returning number of islands?

    void dfs(int m, int n, vector<vector<char>>& grid) {
        // guardrail that this index is correct and necessart
        if (m < 0 || n < 0 || m >= grid.size() || n >= grid[0].size() || grid[m][n] == '0') {
            return;
        }
        grid[m][n] = '0';

        for (int i = 0; i < 4; i++) {
            dfs(m + dx[i], n + dy[i], grid);
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        // i need to develop this grid as a working solution
        int n = grid.size();
        int m = grid[0].size();
        int count = 0;

        // i need to count the number of islands around me/
        // what i can do is travel till i get a 1;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '0') {
                    continue;
                } else {
                    // implicit visiting it;
                    count++;
                    dfs(i, j, grid);
                }
            }
        }
        return count;
    }
};
