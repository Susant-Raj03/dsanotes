#include <bits/stdc++.h>
using namespace std;

int sumSubarrayMins(vector<int>& arr) {
    int n = arr.size();
    int mod = 1e9 + 7;//Because 10^9 + 7 is the smallest large PRIME number just above 10^9.
    // Why not just 10^9?
//10^9 = 1,000,000,000


//❌ Not prime
//❌ Causes problems in modulo arithmetic (especially division & inverses)
/*
Why prime numbers are important?

Prime mod values ensure:

Proper modulo arithmetic

Safe multiplication

Correct mathematical properties

No unexpected collisions

That’s why almost all programming problems use a prime modulo.

3️⃣ Why +7 specifically?

After 10^9, we want:
✔ A prime number
✔ As small as possible
✔ Fits in int

Check numbers after 10^9:

10^9 + 1 ❌ not prime
10^9 + 2 ❌ not prime
10^9 + 3 ❌ not prime
...
10^9 + 7 ✅ PRIME
 */
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        int mini = arr[i];
        for (int j = i; j < n; j++) {
            mini = min(mini, arr[j]);
            sum = (sum + mini) % mod;
            /*
            Why % mod is necessary?
❌ Without modulo
sum = sum + mini;


sum may become very large

Can exceed int or even long long

Causes wrong answer / overflow

✅ With modulo
sum = (sum + mini) % mod;


Keeps sum within limit

Prevents overflow

Follows problem constraints

🧠 Simple Example

Assume:

sum = 1000000006
mini = 5
mod = 1000000007

Without modulo:
sum = 1000000011 ❌ (too large)

With modulo:
sum = (1000000006 + 5) % 1000000007
sum = 4 ✅

📝 In One Line (Exam Ready Answer)

mod = 1e9 + 7 is used to prevent integer overflow and follow problem constraints.
sum = (sum + mini) % mod ensures the sum remains within range by applying modulo after every addition.
            */
        }
    }

    return sum;
}

int main() {
    vector<int> arr = {3, 1, 2, 4};
    cout << sumSubarrayMins(arr);
    return 0;
}