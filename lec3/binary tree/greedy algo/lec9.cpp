#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> insertInterval(vector<vector<int>>& intervals,
                                  vector<int>& newInterval)
{
    vector<vector<int>> res;
    int n = intervals.size();
    int i = 0;

    // ✅ Step 1: Left part (no overlap)
    while (i < n && intervals[i][1] < newInterval[0])
    {
        res.push_back(intervals[i]);
        i++;
    }

    // ✅ Step 2: Merge overlapping intervals
    while (i < n && intervals[i][0] <= newInterval[1])
    {
        newInterval[0] = min(newInterval[0], intervals[i][0]);
        newInterval[1] = max(newInterval[1], intervals[i][1]);
        i++;
    }

    // Add merged newInterval
    res.push_back(newInterval);

    // ✅ Step 3: Right part (remaining intervals)
    while (i < n)
    {
        res.push_back(intervals[i]);
        i++;
    }

    return res;
}

int main()
{
    vector<vector<int>> intervals = {{1,2},{3,4},{6,7},{8,10},{12,16}};
    vector<int> newInterval = {5,8};

    vector<vector<int>> ans = insertInterval(intervals, newInterval);

    cout << "Output: ";
    for(auto it : ans)
        cout << "[" << it[0] << "," << it[1] << "] ";

    return 0;
}
/*
dry run
✅ Problem: Insert Interval Dry Run
Input:
intervals = [[1,2],[3,4],[6,7],[8,10],[12,16]]
newInterval = [5,8]

✅ Code Logic (3 Parts)

We do:

Left Part (before overlap)

Middle Part (merge overlap)

Right Part (after overlap)

✅ Step 0: Initial Values
Variable	Value
res	[]
i	0
n	5
newInterval	[5,8]
✅ Step 1: LEFT Part
Condition:
while(i<n && intervals[i][1] < newInterval[0])


Means:

👉 Add all intervals that end before newInterval starts.

✅ Iteration 1:

Interval:

intervals[0] = [1,2]


Check:

2 < 5 ✅ true


So add to result:

res = [[1,2]]
i = 1

✅ Iteration 2:

Interval:

intervals[1] = [3,4]


Check:

4 < 5 ✅ true


So add:

res = [[1,2],[3,4]]
i = 2

✅ Iteration 3:

Interval:

intervals[2] = [6,7]


Check:

7 < 5 ❌ false


Stop LEFT loop.

✅ After LEFT Part:

res = [[1,2],[3,4]]
i = 2
newInterval = [5,8]

✅ Step 2: MERGE Overlapping Part
Condition:
while(i<n && intervals[i][0] <= newInterval[1])


Means:

👉 Merge all intervals that overlap with newInterval.

✅ Iteration 1:

Interval:

intervals[2] = [6,7]


Check:

6 <= 8 ✅ overlap


Merge:

newInterval[0] = min(5,6) = 5
newInterval[1] = max(8,7) = 8


So:

newInterval = [5,8]
i = 3

✅ Iteration 2:

Interval:

intervals[3] = [8,10]


Check overlap:

8 <= 8 ✅ overlap


Merge:

newInterval[0] = min(5,8) = 5
newInterval[1] = max(8,10) = 10


Now:

newInterval = [5,10]
i = 4

✅ Iteration 3:

Interval:

intervals[4] = [12,16]


Check:

12 <= 10 ❌ false


Stop merging loop.

✅ After Merge Part:

res = [[1,2],[3,4]]
newInterval = [5,10]
i = 4

✅ Add merged interval
res.push_back(newInterval);


So:

res = [[1,2],[3,4],[5,10]]

✅ Step 3: RIGHT Part

Now add remaining intervals.

Condition:
while(i < n)

Iteration:

Interval:

intervals[4] = [12,16]


Add it:

res = [[1,2],[3,4],[5,10],[12,16]]
i = 5


Stop because:

i == n

✅ Final Answer
Output = [[1,2],[3,4],[5,10],[12,16]]

✅ Final Dry Run Summary Table
Phase	Result
Left Part	[[1,2],[3,4]]
Merge Part	newInterval becomes [5,10]
Add merged interval	[[1,2],[3,4],[5,10]]
Right Part	[[1,2],[3,4],[5,10],[12,16]]
✅ Final Output
[1,2] [3,4] [5,10] [12,16]


If you want, I can dry run the other example from photo too:

intervals = [[1,3],[6,9]]
newInterval = [2,5]
*/
