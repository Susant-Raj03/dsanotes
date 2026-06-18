#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> nums = {1, 3, -1, -3, 5, 3, 7, 1, 6};
    int k = 3;
    
    vector<int> result;
    deque<int> dq;   // stores indices
    int n = nums.size();

    for (int i = 0; i < n; i++) {

        // 1️⃣ Remove elements out of current window
        if (!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }

        // 2️⃣ Remove smaller elements from back
        while (!dq.empty() && nums[dq.back()] <= nums[i]) {
            dq.pop_back();
        }

        // 3️⃣ Push current index
        dq.push_back(i);

        // 4️⃣ Store answer when window is ready
        if (i >= k - 1) {
            result.push_back(nums[dq.front()]);
        }
    }

    // Print result
    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}
