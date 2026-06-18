#include <iostream>
#include <vector>
using namespace std;

void dfs(int node, vector<int> adj[], vector<int> &vis)
{
    vis[node] = 1;
    cout << node << " ";

    // traverse neighbours
    for(auto it : adj[node])
    {
        if(!vis[it])
        {
            dfs(it, adj, vis);
        }
    }
}

int main()
{
    int n, m;
    cin >> n >> m;

    vector<int> adj[n + 1];

    // input edges
    for(int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> vis(n + 1, 0);

    int start = 1;

    cout << "DFS Traversal: ";

    dfs(start, adj, vis);

    return 0;
}