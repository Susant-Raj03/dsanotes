#include <bits/stdc++.h>
using namespace std;

struct Job {
    int id;
    int deadline;
    int profit;
};

// Comparator: sort by profit descending
bool comp(Job a, Job b) {
    return a.profit > b.profit;
}

pair<int, int> jobScheduling(Job arr[], int n) {

    // Step 1: Sort jobs by profit
    sort(arr, arr + n, comp);

    // Step 2: Find maximum deadline
    int maxDeadline = -1;
    for (int i = 0; i < n; i++) {
        maxDeadline = max(maxDeadline, arr[i].deadline);
    }

    // Step 3: Create hash array (time slots)
    vector<int> hash(maxDeadline + 1, -1);

    int countJobs = 0;
    int totalProfit = 0;

    // Step 4: Job selection
    for (int i = 0; i < n; i++) {
        for (int j = arr[i].deadline; j > 0; j--) {
            if (hash[j] == -1) {
                hash[j] = arr[i].id;
                countJobs++;
                totalProfit += arr[i].profit;
                break;
            }
        }
    }

    return {countJobs, totalProfit};
}

int main() {

    Job arr[] = {
        {1, 4, 20},
        {2, 1, 10},
        {3, 1, 40},
        {4, 1, 30}
    };

    int n = sizeof(arr) / sizeof(arr[0]);

    pair<int, int> ans = jobScheduling(arr, n);

    cout << "Number of jobs done: " << ans.first << endl;
    cout << "Total profit: " << ans.second << endl;

    return 0;
}
