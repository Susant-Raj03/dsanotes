// number of provinces
#include <iostream>
#include <vector>
using namespace std;

void dfs(int node, vector<int> adj[], vector<int> &vis)
{
    vis[node] = 1;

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
    int V;
    cin >> V;   // number of vertices

    vector<vector<int>> adjMatrix(V, vector<int>(V));

    // input adjacency matrix
    for(int i = 0; i < V; i++)
    {
        for(int j = 0; j < V; j++)
        {
            cin >> adjMatrix[i][j];
        }
    }

    // convert matrix to adjacency list
    vector<int> adj[V];

    for(int i = 0; i < V; i++)
    {
        for(int j = 0; j < V; j++)
        {
            if(adjMatrix[i][j] == 1 && i != j)
            {
                adj[i].push_back(j);
                adj[j].push_back(i);
            }
        }
    }

    vector<int> vis(V, 0);
    int count = 0;

    // count provinces
    for(int i = 0; i < V; i++)
    {
        if(!vis[i])
        {
            count++;
            dfs(i, adj, vis);
        }
    }

    cout << "Number of Provinces = " << count;

    return 0;
}