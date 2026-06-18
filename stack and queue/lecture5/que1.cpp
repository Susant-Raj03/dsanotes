#include <bits/stdc++.h>
using namespace std;

vector<int> nextGreaterElements(vector<int> &arr) {
    int n = arr.size();
    vector<int> nge(n);
    stack<int> st;

    // traverse from right to left
    for (int i = n - 1; i >= 0; i--) {

        // remove smaller or equal elements
        while (!st.empty() && st.top() <= arr[i]) {
            st.pop();
        }

        // if stack empty, no greater element
        if (st.empty()) {
            nge[i] = -1;
        } else {
            nge[i] = st.top();
        }

        // push current element
        st.push(arr[i]);
    }

    return nge;
}

int main() {
    vector<int> arr = {4, 12, 5, 3, 1, 2, 5, 3, 1, 2, 4, 6};

    vector<int> ans = nextGreaterElements(arr);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}
