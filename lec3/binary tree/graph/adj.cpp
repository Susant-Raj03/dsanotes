//graphrepresentation using adjecency list
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n, m;
    
    // input number of nodes and edges
    cin >> n >> m;

    // adjacency list
    vector<int> adj[n + 1];

    // input edges
    for(int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;

        // undirected graph
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // print adjacency list
    cout << "Adjacency List:" << endl;

    for(int i = 1; i <= n; i++)
    {
        cout << i << " -> ";
        for(int j = 0; j < adj[i].size(); j++)
        {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}