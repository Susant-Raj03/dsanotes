#include <bits/stdc++.h>
using namespace std;

int countSubarrays(vector<int>& arr, int k) {
    int n = arr.size();
    int cnt = 0;

    // generate all subarrays
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {

            int sum = 0;
            // sum elements from i to j
            for (int x = i; x <= j; x++) {
                sum += arr[x];
            }

            if (sum == k) {
                cnt++;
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