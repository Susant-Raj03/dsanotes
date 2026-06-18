#include <bits/stdc++.h>
using namespace std;

bool canJump(vector<int>& nums) {
    int maxReach = 0;
    int n = nums.size();

    for (int i = 0; i < n; i++) {
        // If current index is not reachable
        if (i > maxReach)
            return false;

        // Update maximum reachable index
        maxReach = max(maxReach, i + nums[i]);
    }

    return true;
}

int main() {
    vector<int> nums1 = {2, 3, 1, 1, 4};
    vector<int> nums2 = {3, 2, 1, 0, 4};

    cout << (canJump(nums1) ? "True" : "False") << endl;
    cout << (canJump(nums2) ? "True" : "False") << endl;

    return 0;
}
