#include <bits/stdc++.h>
using namespace std;

int candy(vector<int>& ratings) {

    int n = ratings.size();
    int sum = 1;   // first child always gets 1 candy
    int i = 1;

    while (i < n) {

        // ✅ Case 1: Equal ratings
        if (ratings[i] == ratings[i - 1]) {
            sum += 1;
            i++;
            continue;
        }

        // ✅ Case 2: Increasing slope (Peak)
        int peak = 1;
        while (i < n && ratings[i] > ratings[i - 1]) {
            peak += 1;
            sum += peak;
            i++;
        }

        // ✅ Case 3: Decreasing slope (Down)
        int down = 1;
        while (i < n && ratings[i] < ratings[i - 1]) {
            sum += down;
            i++;
            down++;
        }

        // ✅ Adjustment: If down slope longer than peak
        if (down > peak) {
            sum += (down - peak);
        }
    }

    return sum;
}

int main() {
    vector<int> ratings = {0, 2, 4, 7, 6, 5, 4, 3, 2, 1, 1, 1, 2, 3, 4, 2, 1, 1};

    cout << "Minimum Candies = " << candy(ratings) << endl;

    return 0;
}
