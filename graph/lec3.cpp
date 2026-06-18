//graph representation using list
#include <iostream>
using namespace std;

int main() {
    int n, m;

    // n = number of nodes
    // m = number of edges
    cin >> n >> m;

    // adjacency matrix
    int adj[n+1][n+1];

    // initialize matrix with 0
    for(int i = 0; i <= n; i++) {
        for(int j = 0; j <= n; j++) {
            adj[i][j] = 0;
        }
    }

    // input edges
    for(int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u][v] = 1;
        adj[v][u] = 1;   // for undirected graph
    }

    // print adjacency matrix
    cout << "Adjacency Matrix:" << endl;
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}