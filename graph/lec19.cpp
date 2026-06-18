#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool dfsCheck(int node, vector<int> adj[], vector<int> &vis, vector<int> &pathVis)
    {
        vis[node] = 1;
        pathVis[node] = 1;

        for(auto it : adj[node])
        {
            // if not visited
            if(!vis[it])
            {
                if(dfsCheck(it, adj, vis, pathVis) == true)
                    return true;
            }
            // if visited AND in same path → cycle
            else if(pathVis[it])
            {
                return true;
            }
        }

        // remove from current path
        pathVis[node] = 0;
        return false;
    }

public:
    bool isCyclic(int V, vector<int> adj[])
    {
        vector<int> vis(V, 0);
        vector<int> pathVis(V, 0);

        for(int i = 0; i < V; i++)
        {
            if(!vis[i])
            {
                if(dfsCheck(i, adj, vis, pathVis))
                    return true;
            }
        }
        return false;
    }
};

int main()
{
    int V, E;
    cin >> V >> E;

    vector<int> adj[V];

    // directed graph input
    for(int i = 0; i < E; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v); // only one direction
    }

    Solution obj;

    if(obj.isCyclic(V, adj))
        cout << "Cycle Detected\n";
    else
        cout << "No Cycle\n";

    return 0;
}