#include <bits/stdc++.h>
using namespace std;

int maxprofit(vector<int> &arr, int n) {
    if (n == 0) return 0;   // edge case

    int mini = arr[0];
    int profit = 0;

    for (int i = 1; i < n; i++) {
        int cost= arr[i] - mini;
        profit = max(profit,cost);
        mini = min(mini, arr[i]);
    }

    return profit;
}

int main() {// 7,1,5,3,6,4  
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << maxprofit(arr, n);
    return 0;
}
