#include <bits/stdc++.h>
using namespace std;

vector<int> asteroidCollision(vector<int>& arr) {
    stack<int> st;

    for (int i = 0; i < arr.size(); i++) {

        // Case 1: positive asteroid
        if (arr[i] > 0) {
            st.push(arr[i]);
        }
        else {
            // Case 2: negative asteroid
            while (!st.empty() && st.top() > 0 && st.top() < abs(arr[i])) {//abs give absolute value
                st.pop();   // smaller positive asteroid destroyed
            }

            // Equal size collision
            if (!st.empty() && st.top() == abs(arr[i])) {
                st.pop();   // both destroyed
            }
            // Stack empty or top is negative
            else if (st.empty() || st.top() < 0) {
                st.push(arr[i]);
            }
            // else: current asteroid destroyed (do nothing)
        }
    }

    // Convert stack to vector
    vector<int> ans(st.size());
    for (int i = ans.size() - 1; i >= 0; i--) {
        ans[i] = st.top();
        st.pop();
    }

    return ans;
}

int main() {
    vector<int> arr = {4, 7, 1, 1, 2, -3, -7, 17, 15, -18, -19};

    vector<int> result = asteroidCollision(arr);

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}
