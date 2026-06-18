#include <bits/stdc++.h>
using namespace std;

int candy(vector<int>& ratings) {
    int n = ratings.size();

    // Step 1: Create left and right arrays
    vector<int> left(n, 1), right(n, 1);

    // Step 2: Left to Right Pass
    // If rating is greater than left neighbor → increase candies
    for (int i = 1; i < n; i++) {
        if (ratings[i] > ratings[i - 1]) {
            left[i] = left[i - 1] + 1;
        }
    }

    // Step 3: Right to Left Pass
    // If rating is greater than right neighbor → increase candies
    for (int i = n - 2; i >= 0; i--) {
        if (ratings[i] > ratings[i + 1]) {
            right[i] = right[i + 1] + 1;
        }
    }

    // Step 4: Take max(left[i], right[i]) and sum up
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += max(left[i], right[i]);
    }

    return sum;
}

int main() {
    vector<int> ratings = {1, 0, 3, 2, 1};

    cout << "Minimum candies required = " << candy(ratings) << endl;

    return 0;
}
