#include <bits/stdc++.h>
using namespace std;

// linear search function
bool ls(vector<int> &arr, int num) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == num)
            return true;
    }
    return false;
}

int longestConsecutive(vector<int> &arr) {
    int n = arr.size();
    int longest = 1;

    for (int i = 0; i < n; i++) {
        int x = arr[i];
        int cnt = 1;

        // check consecutive numbers
        while (ls(arr, x + 1) == true) {
            x = x + 1;
            cnt = cnt + 1;
        }

        longest = max(longest, cnt);
    }
    return longest;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << longestConsecutive(arr);
    return 0;
}