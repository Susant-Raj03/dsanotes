#include <bits/stdc++.h>
using namespace std;

int findPlatform(vector<int>& arr, vector<int>& dep) {

    int n = arr.size();

    // Step 1: Sort arrival and departure arrays
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());

    // Step 2: Initialize pointers
    int i = 0;   // pointer for arrival
    int j = 0;   // pointer for departure

    int cnt = 0;       // current platforms needed
    int maxCnt = 0;    // maximum platforms required

    // Step 3: Traverse using while loop (same as photo)
    while (i < n) {

        // If next train arrives before previous departs
        if (arr[i] <= dep[j]) {

            cnt = cnt + 1;  // need one platform
            i = i + 1;
        }
        else {
            cnt = cnt - 1;  // one platform freed
            j = j + 1;
        }

        // Update answer
        maxCnt = max(maxCnt, cnt);
    }

    return maxCnt;
}

int main() {

    vector<int> arr = {900, 945, 955, 1100, 1500, 1800};
    vector<int> dep = {920, 1200, 1130, 1150, 1900, 2000};

    cout << "Minimum Platforms Required: "
         << findPlatform(arr, dep) << endl;

    return 0;
}
