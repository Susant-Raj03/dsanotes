#include <bits/stdc++.h>
using namespace std;

// Largest Rectangle in Histogram
int LHist(vector<int>& arr) {
    int n = arr.size();
    stack<int> st;
    int maxArea = 0;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && arr[st.top()] > arr[i]) {
            int element = st.top();
            st.pop();

            int nse = i;
            int pse = st.empty() ? -1 : st.top();

            maxArea = max(
                maxArea,
                arr[element] * (nse - pse - 1)
            );
        }
        st.push(i);
    }

    while (!st.empty()) {
        int element = st.top();
        st.pop();

        int nse = n;
        int pse = st.empty() ? -1 : st.top();

        maxArea = max(
            maxArea,
            arr[element] * (nse - pse - 1)
        );
    }

    return maxArea;
}

// Maximum Rectangle in Binary Matrix
int maximalRectangle(vector<vector<int>>& mat) {
    int n = mat.size();
    int m = mat[0].size();

    vector<vector<int>> psum(n, vector<int>(m, 0));
    int maxArea = 0;

    // Build prefix sum (height matrix)
    for (int j = 0; j < m; j++) {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += mat[i][j];
            if (mat[i][j] == 0)
                sum = 0;
            psum[i][j] = sum;
        }
    }

    // Apply histogram method row-wise
    for (int i = 0; i < n; i++) {
        maxArea = max(maxArea, LHist(psum[i]));
    }

    return maxArea;
}

// 🔹 MAIN FUNCTION
int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> mat(n, vector<int>(m));

    // Input matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> mat[i][j];
        }
    }

    cout << maximalRectangle(mat) << endl;

    return 0;
}
