#include <bits/stdc++.h>
using namespace std;

int trap(vector<int>& arr) {
    int n = arr.size();
    
    // prefixMax and suffixMax arrays
    vector<int> prefixMax(n), suffixMax(n);
    
    // Step 1: Build prefixMax array
    prefixMax[0] = arr[0];
    for (int i = 1; i < n; i++) {
        prefixMax[i] = max(prefixMax[i - 1], arr[i]);
    }
    
    // Step 2: Build suffixMax array
    suffixMax[n - 1] = arr[n - 1];
    for (int i = n - 2; i >= 0; i--) {
        suffixMax[i] = max(suffixMax[i + 1], arr[i]);
    }
    
    // Step 3: Calculate trapped water
    int total = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] < prefixMax[i] && arr[i] < suffixMax[i]) {
            total += min(prefixMax[i], suffixMax[i]) - arr[i];
        }
    }
    
    return total;
}

int main() {
    vector<int> arr = {0,1,0,2,1,0,1,3,2,1,2,1};
    
    cout << "Trapped Rain Water = " << trap(arr) << endl;
    
    return 0;
}
