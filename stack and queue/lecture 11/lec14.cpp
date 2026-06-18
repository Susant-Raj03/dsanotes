#include <bits/stdc++.h>
using namespace std;

string removeKdigits(string s, int k) {
    stack<char> st;
    int n = s.size();

    // Step 1: Traverse digits
    for (int i = 0; i < n; i++) {
        while (!st.empty() && k > 0 && st.top() > s[i]) {
            st.pop();
            k--;
        }
        st.push(s[i]);
    }

    // Step 2: If k still > 0, pop from end
    while (k > 0 && !st.empty()) {
        st.pop();
        k--;
    }

    // Step 3: Build result string
    string res = "";
    while (!st.empty()) {
        res += st.top();
        st.pop();
    }

    // Reverse because stack gives reverse order
    reverse(res.begin(), res.end());

    // Step 4: Remove leading zeros
    while (res.size() > 0 && res[0] == '0') {
        res.erase(res.begin());
    }

    // Edge case
    if (res.empty())
        return "0";

    return res;
}

int main() {
    string num;
    int k;

    cout << "Enter number string: ";
    cin >> num;

    cout << "Enter k: ";
    cin >> k;

    cout << "Smallest number after removing k digits: ";
    cout << removeKdigits(num, k) << endl;

    return 0;
}
