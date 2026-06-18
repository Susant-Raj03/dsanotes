#include <bits/stdc++.h>
using namespace std;// gfg  pr kiya h optimal wla

// linear search function

int longestConsecutive(vector<int> &arr) {
    int n = arr.size();
    int longest = 1;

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