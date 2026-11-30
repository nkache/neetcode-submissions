class Solution {
public:
    bool canVisit(vector<vector<char>>& grid, int x, int y)
    {
        return (y < grid.size() && x < grid[0].size() && grid[y][x] == '1');
    }

    void dfs(vector<vector<char>>& grid, int x, int y)
    {
        grid[y][x] = '0';

        vector<int> my = {1, -1, 0, 0};
        vector<int> mx = {0, 0, -1, 1};

        for (int i=0; i<4; i++)
        {
            int nx = x + mx[i];
            int ny = y + my[i];

            if (canVisit(grid, nx, ny)) {
                dfs(grid, nx, ny);
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int ans = 0;

        for (int i=0; i<grid.size(); i++) {
            for (int j=0; j<grid[0].size(); j++)
            {
                if (grid[i][j] == '1')
                {
                    ans++;
                    dfs(grid, j, i);
                }
            }
        }

        return ans;
    }
};
