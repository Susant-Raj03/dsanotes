#include <bits/stdc++.h>
using namespace std;

// Previous Smaller Element (PSE)
vector<int> findPSE(vector<int>& arr) {
    int n = arr.size();
    vector<int> pse(n);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && arr[st.top()] > arr[i]) {
            st.pop();
        }
        pse[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }
    return pse;
}

// Next Smaller Element (NSE)
vector<int> findNSE(vector<int>& arr) {
    int n = arr.size();
    vector<int> nse(n);
    stack<int> st;

    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && arr[st.top()] >= arr[i]) {
            st.pop();
        }
        nse[i] = st.empty() ? n : st.top();
        st.push(i);
    }
    return nse;
}

// Sum of Subarray Minimums
int sumSubarrayMins(vector<int>& arr) {
    int n = arr.size();
    int mod = 1e9 + 7;

    vector<int> pse = findPSE(arr);
    vector<int> nse = findNSE(arr);

    long long total = 0;

    for (int i = 0; i < n; i++) {
        long long left = i - pse[i];
        long long right = nse[i] - i;

        total = (total + (left * right % mod) * arr[i]) % mod;
    }

    return total;
}

// MAIN FUNCTION
int main() {
    vector<int> arr = {3, 1, 2, 4};

    cout << "Sum of Subarray Minimums = "
         << sumSubarrayMins(arr) << endl;

    return 0;
}
