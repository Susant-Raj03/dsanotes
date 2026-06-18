#include <iostream>
#include <stack>
using namespace std;

// Function to return precedence
int priority(char ch)
{
    if (ch == '^')
        return 3;
    else if (ch == '*' || ch == '/')
        return 2;
    else if (ch == '+' || ch == '-')
        return 1;
    else
        return -1;
}

// Function to convert infix to postfix
string infixToPostfix(string s)
{
    stack<char> st;
    string ans = "";
    int i = 0;
    int n = s.length();

    while (i < n)
    {
        // Operand (A-Z, a-z, 0-9)
        if ((s[i] >= 'A' && s[i] <= 'Z') ||
            (s[i] >= 'a' && s[i] <= 'z') ||
            (s[i] >= '0' && s[i] <= '9'))
        {
            ans = ans + s[i];//ans = ans + s[i];This line appends (adds) one character to the end of the string ans.
/*
string ans = "";
ans = ans + 'a';   // ans = "a"
ans = ans + 'b';   // ans = "ab"
ans = ans + 'c';   // ans = "abc"
*/
        }

        // Opening bracket
        else if (s[i] == '(')
        {
            st.push(s[i]);
        }

        // Closing bracket
        else if (s[i] == ')')
        {
            while (!st.empty() && st.top() != '(')
            {
                ans = ans + st.top();
                st.pop();
            }
            st.pop(); // remove '('
        }

        // Operator
        else
        {
            while (!st.empty() &&
                   priority(s[i]) <= priority(st.top()))
            {
                ans = ans + st.top();
                st.pop();
            }
            st.push(s[i]);
        }
        i++;
    }

    // Pop remaining operators
    while (!st.empty())
    {
        ans = ans + st.top();
        st.pop();
    }

    return ans;
}

int main()
{
    string s;
    cout << "Enter infix expression: ";
    cin >> s;

    cout << "Postfix expression: " << infixToPostfix(s);
    return 0;
}
/*
(A+B)*(C-D)
(A+B)*(C-D)
S[i]	St	ans
(	    (	    —
A	    (	    A
+	    ( +	    A
B	    ( +	    AB
)	    —	    AB+
*	    *	    AB+
(	    * (	    AB+
C	    * (	    AB+C
-	    * ( -	AB+C
D	    * ( -	AB+CD
)	    *	    AB+CD-
End pop
AB+CD-*


*/