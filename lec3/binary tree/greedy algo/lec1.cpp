#include <bits/stdc++.h>
using namespace std;

int findContentChildren(vector<int>& greed, vector<int>& size) {
    int n = greed.size();
    int m = size.size();

    // Step 1: Sort both arrays
    sort(greed.begin(), greed.end());
    sort(size.begin(), size.end());

    int i = 0; // pointer for greed
    int j = 0; // pointer for size
    int count = 0;

    // Step 2: Assign cookies
    while (i < n && j < m) {
        if (greed[i] <= size[j]) {
            count++;   // child satisfied
            i++;
            j++;
        } else {
            j++; // cookie too small
        }
    }

    return count;
}

int main() {
    vector<int> greed = {1, 5, 3, 3, 4};
    vector<int> size  = {4, 2, 1, 2, 1, 3};

    cout << "Maximum content children: "
         << findContentChildren(greed, size) << endl;

    return 0;
}
