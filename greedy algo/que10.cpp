#include <bits/stdc++.h>
using namespace std;

int minimumPlatforms(vector<int>& arr, vector<int>& dep) {

    int n = arr.size();

    int maxCnt = 0;

    // Outer loop: pick one train
    for (int i = 0; i < n; i++) {

        int cnt = 1; // platform needed for current train

        // Inner loop: check overlap with other trains
        for (int j = i + 1; j < n; j++) {

            // Overlapping condition (same as in photo)
            if ((arr[i] >= arr[j] && arr[i] <= dep[j]) ||
                (arr[j] >= arr[i] && arr[j] <= dep[i])) {

                cnt++; // need one more platform
            }
        }

        // Update maximum platforms required
        maxCnt = max(maxCnt, cnt);
    }

    return maxCnt;
}

int main() {

    vector<int> arr = {900, 945, 955, 1100, 1500, 1800};
    vector<int> dep = {920, 1200, 1130, 1150, 1900, 2000};

    cout << "Minimum Platforms Required: "
         << minimumPlatforms(arr, dep) << endl;

    return 0;
}
