#include <bits/stdc++.h>
using namespace std;

void dfs(int row, int col, vector<vector<char>> &mat,
         vector<vector<int>> &vis, int delrow[], int delcol[])
{
    int n = mat.size();
    int m = mat[0].size();

    vis[row][col] = 1;

    for(int i = 0; i < 4; i++)
    {
        int nrow = row + delrow[i];
        int ncol = col + delcol[i];

        if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m &&
           !vis[nrow][ncol] && mat[nrow][ncol] == 'O')
        {
            dfs(nrow, ncol, mat, vis, delrow, delcol);
        }
    }
}

vector<vector<char>> fillMatrix(vector<vector<char>> &mat)
{
    int n = mat.size();
    int m = mat[0].size();

    vector<vector<int>> vis(n, vector<int>(m, 0));

    int delrow[] = {-1, 0, +1, 0};
    int delcol[] = {0, +1, 0, -1};

    // Traverse first & last row
    for(int j = 0; j < m; j++)
    {
        if(!vis[0][j] && mat[0][j] == 'O')
            dfs(0, j, mat, vis, delrow, delcol);

        if(!vis[n-1][j] && mat[n-1][j] == 'O')
            dfs(n-1, j, mat, vis, delrow, delcol);
    }

    // Traverse first & last column
    for(int i = 0; i < n; i++)
    {
        if(!vis[i][0] && mat[i][0] == 'O')
            dfs(i, 0, mat, vis, delrow, delcol);

        if(!vis[i][m-1] && mat[i][m-1] == 'O')
            dfs(i, m-1, mat, vis, delrow, delcol);
    }

    // Convert unvisited O → X
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(!vis[i][j] && mat[i][j] == 'O')
                mat[i][j] = 'X';
        }
    }

    return mat;
}

int main()
{
    int n, m;
    cin >> n >> m;

    vector<vector<char>> mat(n, vector<char>(m));

    // Input matrix
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cin >> mat[i][j];
        }
    }

    vector<vector<char>> ans = fillMatrix(mat);

    // Output result
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}