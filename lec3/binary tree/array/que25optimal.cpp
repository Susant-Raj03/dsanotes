#include <bits/stdc++.h>
using namespace std;

// Function to generate a single row
vector<int> generaterow(int row) {
    long long ans = 1;
    vector<int> ansrow;
    ansrow.push_back(1);

    for (int col = 1; col < row; col++) {
        ans = ans * (row - col);
        ans = ans / col;
        ansrow.push_back(ans);
    }
    return ansrow;
}

// Function to generate full Pascal Triangle
vector<vector<int>> printPascal(int n) {
    vector<vector<int>> triangle;
    for (int row = 1; row <= n; row++) {
        triangle.push_back(generaterow(row));
    }
    return triangle;
}

int main() {
    int n;
    cin >> n;

    vector<vector<int>> ans = printPascal(n);

    for (auto &row : ans) {//ans is a 2D matrix
        for (auto &val : row) {//each elementof answeris a row
            cout << val << " ";
        }
        cout << endl;
    }
    return 0;
}
