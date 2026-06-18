#include <bits/stdc++.h>
using namespace std;

int longestsubarray(vector<int>& arr, int n, int t) {
    // map<long long, int> presummap; tc=big o of nlogn
    unordered_map<long long, int> presummap;//tc-o(n)
    long long sum = 0;
    int maxlen = 0;

    for (int i = 0; i < n; i++) {//loop 1
        sum += arr[i];

        // Case 1: subarray from index 0
        if (sum == t) {//loop 2
            maxlen = max(maxlen, i + 1);
        }

        // Case 2: subarray with sum t ending at i
        long long rem = sum - t;// loop 3
        if (presummap.find(rem) != presummap.end()) {// mtlb rem mil gya hoga to yeloop chlega
            int len = i - presummap[rem];
            maxlen = max(maxlen, len);
        }

        // Store first occurrence of prefix sum
        if (presummap.find(sum) == presummap.end()) {// loop 4     
            presummap[sum] = i;
        }
    }

    return maxlen;
}

int main() {
    int n, t;
    cin >> n >> t;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k = longestsubarray(arr, n, t);
    cout << k;

    return 0;
}
