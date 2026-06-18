#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    bool dfsCheck(int node, vector<int> adj[], 
                  vector<int> &vis, vector<int> &pathVis, vector<int> &check)
    {
        vis[node] = 1;
        pathVis[node] = 1;
        check[node] = 0; // assume unsafe initially

        for(auto it : adj[node])
        {
            // if not visited
            if(!vis[it])
            {
                if(dfsCheck(it, adj, vis, pathVis, check) == true)
                {
                    check[node] = 0;
                    return true;
                }
            }
            // if visited and in same path → cycle
            else if(pathVis[it])
            {
                check[node] = 0;
                return true;
            }
        }

        // safe node
        check[node] = 1;
        pathVis[node] = 0;
        return false;
    }

public:
    vector<int> eventualSafeNodes(int V, vector<int> adj[])
    {
        vector<int> vis(V, 0);
        vector<int> pathVis(V, 0);
        vector<int> check(V, 0);

        // DFS for all nodes
        for(int i = 0; i < V; i++)
        {
            if(!vis[i])
            {
                dfsCheck(i, adj, vis, pathVis, check);
            }
        }

        // collect safe nodes
        vector<int> safeNodes;
        for(int i = 0; i < V; i++)
        {
            if(check[i] == 1)
                safeNodes.push_back(i);
        }

        return safeNodes;
    }
};