#include <iostream>
#include <vector>
using namespace std;

// DFS function
bool dfs(int node, int parent, vector<int> &vis, vector<int> adj[])
{
    vis[node] = 1;

    for(auto adjacentNode : adj[node])
    {
        // If not visited → go deeper
        if(!vis[adjacentNode])
        {
            if(dfs(adjacentNode, node, vis, adj) == true)
                return true;
        }
        // If visited and not parent → cycle found
        else if(adjacentNode != parent)
        {
            return true;
        }
    }

    return false;
}

// Function to detect cycle
bool isCycle(int V, vector<int> adj[])
{
    vector<int> vis(V, 0);

    for(int i = 0; i < V; i++)
    {
        if(!vis[i])
        {
            if(dfs(i, -1, vis, adj) == true)
                return true;
        }
    }

    return false;
}

int main()
{
    int V, E;
    cin >> V >> E;

    vector<int> adj[V];

    // Input edges
    for(int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u); // undirected graph
    }

    if(isCycle(V, adj))
        cout << "Cycle Detected";
    else
        cout << "No Cycle";

    return 0;
}
