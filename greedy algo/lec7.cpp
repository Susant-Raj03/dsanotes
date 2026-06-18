#include <bits/stdc++.h>
using namespace std;

struct Data {
    int start;
    int end;
    int pos;
};

// Comparator: sort by end time
bool comp(Data a, Data b) {
    return a.end < b.end;
}

int main() {
    int n = 6;

    vector<int> start = {0, 3, 1, 5, 5, 8};
    vector<int> end   = {5, 4, 2, 9, 7, 9};

    Data arr[n];

    // Step 1: Store data
    for (int i = 0; i < n; i++) {
        arr[i].start = start[i];
        arr[i].end = end[i];
        arr[i].pos = i + 1;   // meeting number
    }

    // Step 2: Sort by end time
    sort(arr, arr + n, comp);

    // Step 3: Select first meeting
    int count = 1;
    int freeTime = arr[0].end;
    vector<int> ds;
    ds.push_back(arr[0].pos);

    // Step 4: Select remaining meetings
    for (int i = 1; i < n; i++) {
        if (arr[i].start > freeTime) {
            count++;
            freeTime = arr[i].end;
            ds.push_back(arr[i].pos);
        }
    }

    // Output
    cout << "Maximum meetings: " << count << endl;
    cout << "Meetings selected: ";
    for (int x : ds) cout << x << " ";
    cout << endl;

    return 0;
}
/*
🔹 Input
start[] = {0, 3, 1, 5, 5, 8}
end[]   = {5, 4, 2, 9, 7, 9}


Meeting numbers (positions):

1  2  3  4  5  6

🔹 Step 1: Create Data array

Store (start, end, position):

(0,5,1)
(3,4,2)
(1,2,3)
(5,9,4)
(5,7,5)
(8,9,6)

🔹 Step 2: Sort by end time

(using comparator return a.end < b.end)

After sorting:

(1,2,3)
(3,4,2)
(0,5,1)
(5,7,5)
(5,9,4)
(8,9,6)

🔹 Step 3: Select first meeting
count = 1
freeTime = 2        (end of first meeting)
selected = {3}

🔹 Step 4: Traverse remaining meetings
🔸 i = 1 → (3,4,2)
start = 3 > freeTime = 2 ✔
count = 2
freeTime = 4
selected = {3, 2}

🔸 i = 2 → (0,5,1)
start = 0 > freeTime = 4 ✖
❌ Skip

🔸 i = 3 → (5,7,5)
start = 5 > freeTime = 4 ✔
count = 3
freeTime = 7
selected = {3, 2, 5}

🔸 i = 4 → (5,9,4)
start = 5 > freeTime = 7 ✖
❌ Skip

🔸 i = 5 → (8,9,6)
start = 8 > freeTime = 7 ✔
count = 4
freeTime = 9
selected = {3, 2, 5, 6}

✅ Final Answer
Maximum meetings = 4
Meetings selected = 3 2 5 6

🧠 Key Greedy Rule (Exam Line ⭐)

Always select the meeting that finishes earliest, so more meetings can fit later.

If you want:

📌 Table-format dry run

📌 Viva explanation

📌 Why > not >=

📌 Interview one-liner

Just tell me 👍

// Comparator: sort by end time
bool comp(Data a, Data b) {
    return a.end < b.end;
} how this works

Good question 👍
This comparator is the core reason the greedy solution works.
Let’s understand it slowly and clearly.

🔹 The code
// Comparator: sort by end time
bool comp(Data a, Data b) {
    return a.end < b.end;
}

🔹 Where is this used?
sort(arr, arr + n, comp);


This tells sort():

“When comparing two meetings, decide their order using comp().”

🔹 What does comp(a, b) mean?

If comp(a, b) returns true
👉 a should come before b

If it returns false
👉 b should come before a

🔹 Meaning of this line
return a.end < b.end;


It says:

“Place the meeting that ends earlier first.”

So meetings are sorted in increasing order of end time.

🔹 Example (from your problem)

Before sorting:

(start, end, pos)
(0,5,1)
(3,4,2)
(1,2,3)
(5,9,4)
(5,7,5)
(8,9,6)

🔸 Compare two meetings

Compare:

a = (0,5,1)
b = (3,4,2)


Check:

a.end < b.end
5 < 4   ❌ false


➡️ So (3,4,2) comes before (0,5,1).

🔸 Another comparison

Compare:

a = (1,2,3)
b = (3,4,2)


Check:

2 < 4   ✔ true


➡️ (1,2,3) comes before (3,4,2).

🔹 Final sorted order (by end time)
(1,2,3)
(3,4,2)
(0,5,1)
(5,7,5)
(5,9,4)
(8,9,6)

🔹 Why sorting by end time is IMPORTANT?
Greedy idea:

If a meeting ends early, the room becomes free early → more meetings can fit later.

If we sort by start time or duration, we may miss optimal answers ❌.

🔹 One-line exam answer ⭐

The comparator sorts meetings in ascending order of end time, allowing the greedy algorithm to select the maximum number of non-overlapping meetings.

🔹 Easy memory trick 🧠
end time ↑  →  more free space later

*/