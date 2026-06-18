#include <bits/stdc++.h>
using namespace std;

vector<int> nearestSmallerElement(vector<int>& arr) {
    int n = arr.size();
    vector<int> nse(n, -1);

    // i = 0 to n-1
    for (int i = 0; i < n; i++) {

        // j = i-1 to 0
        for (int j = i - 1; j >= 0; j--) {
            if (arr[j] < arr[i]) {
                nse[i] = arr[j];
                break;
            }
        }
    }

    return nse;
}

int main() {
    vector<int> arr = {4, 5, 2, 10, 8};

    vector<int> ans = nearestSmallerElement(arr);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
