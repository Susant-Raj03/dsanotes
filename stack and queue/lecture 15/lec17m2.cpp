#include <bits/stdc++.h>
using namespace std;

int celebrity(vector<vector<int>>& mat, int n) {
    int top = 0, down = n - 1;

    // Step 1: Find potential celebrity
    while (top < down) {
        if (mat[top][down] == 1) {
            top++;          // top knows down
        }
        else if (mat[down][top] == 1) {
            down--;         // down knows top
        }
        else {
            top++;
            down--;
        }
    }

    // Step 2: Verify candidate
    for (int i = 0; i < n; i++) {
        if (i == top) continue;

        if (mat[top][i] == 1 || mat[i][top] == 0) {
            return -1;
        }
    }

    return top;
    /*
    ➡️ Skip self-check
(We don’t care about mat[top][top])

if (mat[top][i] == 1 || mat[i][top] == 0) {
    return -1;
}


This line checks both celebrity conditions at once
This line checks both celebrity conditions at once:

🔴 Condition 1: mat[top][i] == 1

Means top knows i

❌ Celebrity must know no one

So top cannot be a celebrity:
🔴 Condition 2: mat[i][top] == 0

Means i does NOT know top

❌ Celebrity must be known by everyone

So top cannot be a celebrity
➡️ If either condition fails, immediately return -1.

return top;


➡️ If loop finishes without failure:

top knows no one

Everyone knows top

✅ top is the celebrity
*/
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
