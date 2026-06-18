#include <iostream>
#include <vector>
#include <queue>
using namespace std;

bool detect(int src, vector<int> adj[], int vis[])
{
    vis[src] = 1;

    queue<pair<int,int>> q;
    q.push({src,-1});   // node , parent

    while(!q.empty())
    {
        int node = q.front().first;
        int parent = q.front().second;
        q.pop();

        for(auto adjacentNode : adj[node])
        {
            if(!vis[adjacentNode])
            {
                vis[adjacentNode] = 1;
                q.push({adjacentNode,node});
            }
            else if(parent != adjacentNode)
            {
                return true;   // cycle found
            }
        }
    }

    return false;
}

bool isCycle(int V, vector<int> adj[])
{
    int vis[V] = {0};

    for(int i=0;i<V;i++)
    {
        if(!vis[i])
        {
            if(detect(i,adj,vis))
            return true;
        }
    }

    return false;
}

int main()
{
    int V,E;
    cin>>V>>E;

    vector<int> adj[V];

    for(int i=0;i<E;i++)
    {
        int u,v;
        cin>>u>>v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    if(isCycle(V,adj))
        cout<<"Cycle Present";
    else
        cout<<"No Cycle";

    return 0;
}