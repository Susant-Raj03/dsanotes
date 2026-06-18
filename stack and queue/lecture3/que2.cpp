#include <bits/stdc++.h>
using namespace std;

int priority(char ch) {
    if (ch == '+' || ch == '-') return 1;
    if (ch == '*' || ch == '/') return 2;
    if (ch == '^') return 3;
    return -1;
}

string infixToPrefix(string s) {

    // Step 1: reverse infix
    reverse(s.begin(), s.end());

    // Step 2: change brackets
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '(') s[i] = ')';
        else if (s[i] == ')') s[i] = '(';
    }

    stack<char> st;
    string ans = "";

    // Step 3: infix to postfix
    for (int i = 0; i < s.length(); i++) {

        // Operand (A-Z, a-z, 0-9)
        if ((s[i] >= 'A' && s[i] <= 'Z') ||
            (s[i] >= 'a' && s[i] <= 'z') ||
            (s[i] >= '0' && s[i] <= '9')) {

            ans = ans + s[i];
        }

        // Opening bracket
        else if (s[i] == '(') {
            st.push(s[i]);
        }

        // Closing bracket
        else if (s[i] == ')') {
            while (!st.empty() && st.top() != '(') {
                ans = ans + st.top();
                st.pop();
            }
            st.pop(); // pop '('
        }

        // Operator
        else {
            if (s[i] == '^') {
                while (!st.empty() && priority(s[i]) <= priority(st.top())) {
                    ans = ans + st.top();
                    st.pop();
                }
            } else {
                while (!st.empty() && priority(s[i]) < priority(st.top())) {
                    ans = ans + st.top();
                    st.pop();
                }
            }
            st.push(s[i]);
        }
    }

    // pop remaining operators
    while (!st.empty()) {
        ans = ans + st.top();
        st.pop();
    }

    // Step 4: reverse postfix to get prefix
    reverse(ans.begin(), ans.end());

    return ans;
}

int main() {
    string infix = "(A+B)*C-D+F";
    cout << "Prefix: " << infixToPrefix(infix);
    return 0;
}
 