#include <bits/stdc++.h>
using namespace std;

int findTotal(vector<int>& arr) {
    int n = arr.size();

    int l = 0, r = n - 1;
    int lMax = 0, rMax = 0;
    int total = 0;

    while (l < r) {                 // O(N)
        if (arr[l] <= arr[r]) {
            if (lMax > arr[l]) {
                total += lMax - arr[l];
            } else {
                lMax = arr[l];
            }
            l = l + 1;
        } 
        else {
            if (rMax > arr[r]) {
                total += rMax - arr[r];
            } else {
                rMax = arr[r];
            }
            r = r - 1;
        }
    }

    return total;
}

int main() {
    vector<int> arr = {0,1,0,2,1,0,1,3,2,1,2,1};

    cout << "Trapped Rain Water = " << findTotal(arr) << endl;

    return 0;
}
 