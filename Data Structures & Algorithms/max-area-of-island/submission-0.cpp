class Solution {
public:
    bool canVisit(vector<vector<int>>& grid, int y, int x)
    {
        return (y < grid.size() && x < grid[0].size() && grid[y][x] == 1);
    }

    int dfs(vector<vector<int>>& grid, int y, int x)
    {
        int area = 1;
        grid[y][x] = 0;
        
        vector<pair<int, int>> dirs = {{1,0}, {-1,0}, {0,1}, {0,-1}};

        for (int i=0; i<4; i++)
        {
            int nx = x + dirs[i].second;
            int ny = y + dirs[i].first;

            if (canVisit(grid, ny, nx)) 
            {
                area += dfs(grid, ny, nx);
            }
        }

        return area;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans = 0;

        for (int i=0; i<grid.size(); i++) {
            for (int j=0; j<grid[0].size(); j++)
            {
                if (grid[i][j] == 1)
                {
                    ans = max(ans, dfs(grid, i, j));
                }
            }
        }

        return ans;
    }
};
