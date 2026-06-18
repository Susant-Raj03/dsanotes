#include <bits/stdc++.h>
using namespace std;

int candy(vector<int>& ratings) {
    int n = ratings.size();
    vector<int> left(n, 1);

    // Left pass
    for (int i = 1; i < n; i++) {
        if (ratings[i] > ratings[i - 1])
            left[i] = left[i - 1] + 1;
    }

    int sum = max(1, left[n - 1]);
    int curr = 1;

    // Right pass + Sum
    for (int i = n - 2; i >= 0; i--) {
        if (ratings[i] > ratings[i + 1])
            curr++;
        else
            curr = 1;

        sum += max(left[i], curr);
    }

    return sum;
}

int main() {
    vector<int> ratings = {1, 0, 3, 2, 1};
    cout << candy(ratings);
}
