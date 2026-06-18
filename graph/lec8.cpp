// number of islands
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void bfs(int row, int col, vector<vector<int>> &vis, vector<vector<char>> &grid)
{
    int n = grid.size();
    int m = grid[0].size();

    queue<pair<int,int>> q;
    q.push({row, col});
    vis[row][col] = 1;

    while(!q.empty())
    {
        int r = q.front().first;
        int c = q.front().second;
        q.pop();

        // traverse neighbours (8 directions)
        for(int delrow = -1; delrow <= 1; delrow++)
        {
            for(int delcol = -1; delcol <= 1; delcol++)
            {
                int nrow = r + delrow;
                int ncol = c + delcol;

                if(nrow >= 0 && nrow < n &&
                   ncol >= 0 && ncol < m &&
                   grid[nrow][ncol] == '1' &&
                   !vis[nrow][ncol])
                {
                    vis[nrow][ncol] = 1;
                    q.push({nrow, ncol});
                }
            }
        }
    }
}

int main()
{
    int n, m;
    cin >> n >> m;

    vector<vector<char>> grid(n, vector<char>(m));

    // input grid
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }

    vector<vector<int>> vis(n, vector<int>(m, 0));

    int count = 0;

    for(int row = 0; row < n; row++)
    {
        for(int col = 0; col < m; col++)
        {
            if(!vis[row][col] && grid[row][col] == '1')
            {
                count++;
                bfs(row, col, vis, grid);
            }
        }
    }

    cout << "Number of Islands = " << count;

    return 0;
}