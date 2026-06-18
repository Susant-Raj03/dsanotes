#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool dfs(int node, int col, vector<int> &color, vector<int> adj[])
    {
        color[node] = col;

        for(auto it : adj[node])
        {
            // if not colored
            if(color[it] == -1)
            {
                if(!dfs(it, !col, color, adj))
                    return false;
            }
            // if same color -> not bipartite
            else if(color[it] == col)
            {
                return false;
            }
        }
        return true;
    }

public:
    bool isBipartite(int V, vector<int> adj[])
    {
        vector<int> color(V, -1);

        // handle disconnected graph
        for(int i = 0; i < V; i++)
        {
            if(color[i] == -1)
            {
                if(!dfs(i, 0, color, adj))
                    return false;
            }
        }
        return true;
    }
};

int main()
{
    int V, E;
    cin >> V >> E;

    vector<int> adj[V];

    // input edges
    for(int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u); // undirected
    }

    Solution obj;

    if(obj.isBipartite(V, adj))
        cout << "Graph is Bipartite\n";
    else
        cout << "Graph is NOT Bipartite\n";

    return 0;
}