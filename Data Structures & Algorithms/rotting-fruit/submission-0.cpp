class Solution {
public:
    vector<pair<int, int>> dirs = {{1,0}, {-1,0}, {0,-1}, {0,1}};

    bool can(vector<vector<int>>& grid, int r, int c)
    {
        return (r>=0 && r<grid.size() && c>=0 && c<grid[0].size() && grid[r][c] == 1);
    }

    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;

        for (int i=0; i<grid.size(); i++)
        {
            for (int j=0; j<grid[0].size(); j++)
            {
                if (grid[i][j] == 2) q.push({i, j});
            }
        }

        int ans = 0;
        while (!q.empty())
        {
            int n = q.size();
            bool valid = false;

            for (int i=0; i<n; i++)
            {
                auto curr = q.front();
                q.pop();

                for (int j=0; j<4; j++)
                {
                    int y = curr.first + dirs[j].first;
                    int x = curr.second + dirs[j].second;

                    if (can(grid, y, x))
                    {
                        valid = true;
                        grid[y][x] = 2;
                        q.push({y, x});
                    }
                }
            }

            if (valid) ans++;
        }

        
        for (int i=0; i<grid.size(); i++)
        {
            for (int j=0; j<grid[0].size(); j++)
            {
                if (grid[i][j] == 1) return -1;
            }
        }

        return ans;
    }
};
