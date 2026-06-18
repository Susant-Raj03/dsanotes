// bfs traversal
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    // adjacency list
    vector<int> adj[n + 1];

    // input edges
    for(int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // visited array
    vector<int> vis(n + 1, 0);

    queue<int> q;

    int start = 1;   // starting node

    vis[start] = 1;
    q.push(start);

    cout << "BFS Traversal: ";

    while(!q.empty())
    {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for(auto it : adj[node])
        {
            if(!vis[it])
            {
                vis[it] = 1;
                q.push(it);
            }
        }
    }

    return 0;
}