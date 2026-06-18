#include <bits/stdc++.h>
using namespace std;

int solve(int ind, int jumps, vector<int>& arr, int n) {
    // Base case: reached or crossed last index
    if (ind >= n - 1)
        return jumps;

    int mini = INT_MAX;

    // Try all jumps from current index
    for (int i = 1; i <= arr[ind]; i++) {
        mini = min(mini, solve(ind + i, jumps + 1, arr, n));
    }

    /*
    Recursion Tree (as in photo)

For
arr = {2,3,1,1,4}

f(0,0)
 ├── f(1,1)
 │    ├── f(2,2)
 │    ├── f(3,2)
 │    └── f(4,2)  ✅
 └── f(2,1)
      └── f(3,2)


✔ Minimum jumps = 2
    
    */

    return mini;
}

int main() {
    vector<int> arr = {2, 3, 1, 1, 4};
    int n = arr.size();

    int ans = solve(0, 0, arr, n);
    cout << "Minimum jumps = " << ans << endl;

    return 0;
}
