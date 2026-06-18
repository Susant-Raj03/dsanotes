#include <bits/stdc++.h>
using namespace std;

vector<int> dp;

int solve(int ind, vector<int>& arr, int n) {
    // Base case: reached or crossed last index
    if (ind >= n - 1)
        return 0;   // No more jumps needed

    // If already computed
    if (dp[ind] != -1)
        return dp[ind];

    int mini = INT_MAX;

    // Try all jumps from current index
    for (int i = 1; i <= arr[ind]; i++) {
        int next = solve(ind + i, arr, n);
        if (next != INT_MAX)
            mini = min(mini, 1 + next);
    }

    return dp[ind] = mini;
}

int main() {
    vector<int> arr = {2, 3, 1, 1, 4};
    int n = arr.size();

    dp.resize(n, -1);

    int ans = solve(0, arr, n);

    cout << "Minimum jumps = " << ans << endl;

    return 0;
}
