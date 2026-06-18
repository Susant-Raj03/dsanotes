#include <bits/stdc++.h>
using namespace std;

int countSubarrays(vector<int>& arr, int k) {
    int n = arr.size();
    int cnt = 0;

    for (int i = 0; i < n; i++) {
        int sum = 0;                  // reset for each i
        for (int j = i; j < n; j++) {
            sum += arr[j];            // add elements
            if (sum == k) {
                cnt++;                // found a subarray
            }
        }
    }
    return cnt;
}

int main() {
    int n, k;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cin >> k;

    cout << countSubarrays(arr, k);
    return 0;
}