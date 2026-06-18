#include<bits/stdc++.h>
using namespace std;
int main() {
    vector<int> arr = {1, 4, 3, 2};
    int n = arr.size();
    int sum = 0;

    for (int i = 0; i < n; i++) {
        int largest = arr[i];
        int smallest = arr[i];

        for (int j = i; j < n; j++) {
            largest = max(largest, arr[j]);
            smallest = min(smallest, arr[j]);

            sum = sum + (largest - smallest);
        }
    }

    cout << "Sum of subarray ranges = " << sum << endl;
    return 0;
}