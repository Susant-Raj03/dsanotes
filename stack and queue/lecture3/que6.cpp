//prefix to postfix
 #include <iostream>
#include <stack>
using namespace std;

string prefixToPostfix(string s)
{
    stack<string> st;

    // scan from right to left
    for (int i = s.length() - 1; i >= 0; i--)
    {
        // if operator
        if (s[i] == '+' || s[i] == '-' || s[i] == '*' ||
            s[i] == '/' || s[i] == '^')
        {
            string t1 = st.top();
            st.pop();

            string t2 = st.top();
            st.pop();

            string exp = t1 + t2 + s[i];
            st.push(exp);
        }
        else
        {
            // operand
            string op(1, s[i]);
            st.push(op);
        }
    }

    return st.top();
}

int main()
{
    string prefix = "/-AB*+DEF";
    cout << "Postfix: " << prefixToPostfix(prefix);
    return 0;
}
 