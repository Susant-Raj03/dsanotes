#include <bits/stdc++.h>
using namespace std;

// Comparator: Sort by ending time
bool comp(vector<int>& a, vector<int>& b) {
    return a[1] < b[1];
}

int eraseOverlapIntervals(vector<vector<int>>& intervals) {

    int n = intervals.size();

    // Step 1: Sort by end time
    sort(intervals.begin(), intervals.end(), comp);

    // Step 2: Pick first interval
    int cnt = 1;
    int lastEndTime = intervals[0][1];

    // Step 3: Traverse remaining intervals
    for (int i = 1; i < n; i++) {

        // If current interval does not overlap
        if (intervals[i][0] >= lastEndTime) {
            cnt++;
            lastEndTime = intervals[i][1];
        }
    }

    // Step 4: Minimum removals
    return n - cnt;
}

int main() {

    vector<vector<int>> intervals = {
        {0,5},{3,4},{1,2},{5,9},{5,7},{7,9}
    };

    cout << "Minimum intervals to remove: "
         << eraseOverlapIntervals(intervals) << endl;

    return 0;
}
/*
dry run
✅ Non Overlapping Intervals Dry Run
Given Intervals:
[(0,5), (3,4), (1,2), (5,9), (5,7), (7,9)]


Total intervals:

n = 6

✅ Step 1: Sort by End Time (Greedy)

We sort based on second value (end time):

Interval	End Time
(1,2)	2
(3,4)	4
(0,5)	5
(5,7)	7
(7,9)	9
(5,9)	9

So after sorting:

[(1,2), (3,4), (0,5), (5,7), (7,9), (5,9)]

✅ Step 2: Pick First Interval

We always select the first one:

cnt = 1
lastEndTime = 2


Selected interval:

✅ (1,2)

✅ Step 3: Traverse Remaining Intervals

Now loop from i = 1 → n-1

✅ i = 1 → Interval (3,4)

Check:

start = 3
lastEndTime = 2


Condition:

3 >= 2 ✅ TRUE


So select it:

cnt = cnt + 1 = 2
lastEndTime = 4


Selected:

✅ (1,2), (3,4)

✅ i = 2 → Interval (0,5)

Check:

start = 0
lastEndTime = 4


Condition:

0 >= 4 ❌ FALSE


So overlap happens → skip it ❌

No change:

cnt = 2
lastEndTime = 4


Rejected:

❌ (0,5)

✅ i = 3 → Interval (5,7)

Check:

start = 5
lastEndTime = 4


Condition:

5 >= 4 ✅ TRUE


Select it:

cnt = 3
lastEndTime = 7


Selected:

✅ (1,2), (3,4), (5,7)

✅ i = 4 → Interval (7,9)

Check:

start = 7
lastEndTime = 7


Condition:

7 >= 7 ✅ TRUE


Select it:

cnt = 4
lastEndTime = 9


Selected:

✅ (1,2), (3,4), (5,7), (7,9)

✅ i = 5 → Interval (5,9)

Check:

start = 5
lastEndTime = 9


Condition:

5 >= 9 ❌ FALSE


Overlap → skip it ❌

No change:

cnt = 4
lastEndTime = 9


Rejected:

❌ (5,9)

✅ Step 4: Final Answer

We selected:

cnt = 4 intervals


Total:

n = 6


Minimum removals:

n - cnt = 6 - 4 = 2

✅ Final Output
Minimum intervals to remove = 2

✅ Summary (Exactly Like Photo)

Selected Meetings:

✅ (1,2)
✅ (3,4)
✅ (5,7)
✅ (7,9)

Removed Overlapping:

❌ (0,5)
❌ (5,9)

So:

6 - 4 = 2
*/