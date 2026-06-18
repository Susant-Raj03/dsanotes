#include <bits/stdc++.h>
using namespace std;

int celebrity(vector<vector<int>>& mat, int n) {
    vector<int> IknowMe(n, 0);
    vector<int> Iknow(n, 0);

    // Count row-wise and column-wise
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (mat[i][j] == 1) {
                Iknow[i]++;     // i knows someone
                IknowMe[j]++;   // j is known by someone
            }
        }
    }

    // Check celebrity condition
    for (int i = 0; i < n; i++) {
        if (IknowMe[i] == n - 1 && Iknow[i] == 0) {
            return i;
        }
    }

    return -1;
}

int main() {
    int n;
    cin >> n;

    vector<vector<int>> mat(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> mat[i][j];
        }
    }

    cout << celebrity(mat, n);
    return 0;
}
