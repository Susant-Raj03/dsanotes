#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> dp;

    // Recursive function
    bool f(string &s, int ind, int cnt) {

        // If count becomes negative => invalid
        if (cnt < 0)
            return false;

        // If reached end of string
        if (ind == s.size()) {
            return (cnt == 0);
        }

        // Memoization check
        if (dp[ind][cnt] != -1)
            return dp[ind][cnt];

        bool ans = false;

        // If current char is '('
        if (s[ind] == '(') {
            ans = f(s, ind + 1, cnt + 1);
        }

        // If current char is ')'
        else if (s[ind] == ')') {
            ans = f(s, ind + 1, cnt - 1);
        }

        // If current char is '*'
        else {
            ans =
                f(s, ind + 1, cnt + 1) ||   // treat '*' as '('
                f(s, ind + 1, cnt - 1) ||   // treat '*' as ')'
                f(s, ind + 1, cnt);         // treat '*' as empty
        }

        return dp[ind][cnt] = ans;
    }

    bool checkValidString(string s) {

        int n = s.size();

        // DP size: n+1 x n+1
        dp.assign(n + 1, vector<int>(n + 1, -1));

        return f(s, 0, 0);
    }
};

int main() {
    Solution obj;

    string s;
    cout << "Enter string: ";
    cin >> s;

    if (obj.checkValidString(s))
        cout << "Valid Parenthesis String ✅" << endl;
    else
        cout << "Invalid Parenthesis String ❌" << endl;

    return 0;
}
