class Solution {
#define allowed 4
   private:
    static constexpr int dx[4] = {-1, 1, 0, 0};
    static constexpr int dy[4] = {0, 0, 1, -1};

   public:
    void dfs(const vector<vector<char>>& grid  // for viewing only
            ,int row,
            int col, int& numIslands  // I need to change it
            ) {                               // now i am in dfs
                                      // i need to return the number of islands;

        // no you are at land need to think of all the 4 ways it can go
        // and then push towards it till all are 0
        // then i need to traverse for more
        for (int m = 0; m < allowed; ++m) {  // for 4 ways i need to
            int nx = row+ dx[m];
            int ny = col + dy[m];
            if (grid[nx][ny] =='0'|| nx<0 || nx>=row || ny>=col) {
                return;
            } else {
                // do a dfs now from here
                dfs(grid, nx, ny, numIslands);
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        // have been given a 2d vector of chat
        int row = grid.size();
        int col = grid[0].size();

        // need to traverse in this 2d array
        // i want my recursion to return an integer
        // i will think it as a function
        int numIslands = 0;
        for (int i = 0; i < row; ++i) {
            for (int j = 0; j < col; ++j) {
                {  // now i am in dfs
                    // i need to return the number of islands;

                    // check if it is zero->if it is return now only
                    if (grid[i][j] = '0')
                        return;  // you go to another i.,j combo
                    else {
                        dfs(grid, row, col, numIslands);
                        numIslands++;
                    }
                }
                return numIslands;
            }
        }
    }
    // number of connecting component question
};
