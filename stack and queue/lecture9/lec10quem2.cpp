
#include <bits/stdc++.h>
using namespace std;

long long sumSubarrayMin(vector<int>& arr) {
    int n = arr.size();
    stack<int> st;
    vector<int> left(n), right(n);

    // Previous Smaller
    for (int i = 0; i < n; i++) {
        while (!st.empty() && arr[st.top()] > arr[i])
            st.pop();
        left[i] = st.empty() ? i + 1 : i - st.top();
        st.push(i);
    }

    while (!st.empty()) st.pop();

    // Next Smaller
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && arr[st.top()] >= arr[i])
            st.pop();
        right[i] = st.empty() ? n - i : st.top() - i;
        st.push(i);
    }

    long long sum = 0;
    for (int i = 0; i < n; i++)
        sum += (long long)arr[i] * left[i] * right[i];

    return sum;
}

long long sumSubarrayMax(vector<int>& arr) {
    int n = arr.size();
    stack<int> st;
    vector<int> left(n), right(n);

    // Previous Greater
    for (int i = 0; i < n; i++) {
        while (!st.empty() && arr[st.top()] < arr[i])
            st.pop();
        left[i] = st.empty() ? i + 1 : i - st.top();
        st.push(i);
    }

    while (!st.empty()) st.pop();

    // Next Greater
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && arr[st.top()] <= arr[i])
            st.pop();
        right[i] = st.empty() ? n - i : st.top() - i;
        st.push(i);
    }

    long long sum = 0;
    for (int i = 0; i < n; i++)
        sum += (long long)arr[i] * left[i] * right[i];

    return sum;
}

int main() {
    vector<int> arr = {1, 4, 3, 2};

    long long ans = sumSubarrayMax(arr) - sumSubarrayMin(arr);

    cout << "Sum of subarray ranges = " << ans << endl;
    return 0;
}
