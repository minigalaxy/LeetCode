class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        int dp[1'000][1'000];

        int res = 0;

        for(int i = m - 1; i >= 0; --i){
            for(int j = 0; j < n; ++j){
                if(grid[i][j] == 1){
                    if(i + 1 < m && j - 1 >= 0 && j + 1 < n)
                        dp[i][j] = std::min({ dp[i + 1][j - 1], dp[i + 1][j], dp[i + 1][j + 1] }) + 1;
                    else dp[i][j] = 1;

                    res += dp[i][j] - 1;
                }
                else dp[i][j] = 0;
            }
        }

        for(int i = 0; i < m; ++i){
            for(int j = 0; j < n; ++j){
                if(grid[i][j] == 1){
                    if(i - 1 >= 0 && j - 1 >= 0 && j + 1 < n)
                        dp[i][j] = std::min({ dp[i - 1][j - 1], dp[i - 1][j], dp[i - 1][j + 1] }) + 1;
                    else dp[i][j] = 1;

                    res += dp[i][j] - 1;
                }
                else dp[i][j] = 0;
            }
        }

        return res;
    }
};