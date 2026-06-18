#include <bits/stdc++.h>
using namespace std;

int numberOfEnclaves(vector<vector<int>> &grid)
{
    int n = grid.size();
    int m = grid[0].size();

    vector<vector<int>> vis(n, vector<int>(m, 0));
    queue<pair<int,int>> q;

    // Push all boundary 1's into queue
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(i == 0 || j == 0 || i == n-1 || j == m-1)
            {
                if(grid[i][j] == 1)
                {
                    q.push({i, j});
                    vis[i][j] = 1;
                }
            }
        }
    }

    int delrow[] = {-1, 0, +1, 0};
    int delcol[] = {0, +1, 0, -1};

    // BFS
    while(!q.empty())
    {
        auto it = q.front();
        q.pop();

        int row = it.first;
        int col = it.second;

        for(int i = 0; i < 4; i++)
        {
            int nrow = row + delrow[i];
            int ncol = col + delcol[i];

            if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m &&
               !vis[nrow][ncol] && grid[nrow][ncol] == 1)
            {
                vis[nrow][ncol] = 1;
                q.push({nrow, ncol});
            }
        }
    }

    // Count unvisited 1's (enclaves)
    int cnt = 0;
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(grid[i][j] == 1 && vis[i][j] == 0)
                cnt++;
        }
    }

    return cnt;
}

int main()
{
    int n, m;
    cin >> n >> m;

    vector<vector<int>> grid(n, vector<int>(m));

    // Input grid
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }

    cout << numberOfEnclaves(grid) << endl;

    return 0;
}