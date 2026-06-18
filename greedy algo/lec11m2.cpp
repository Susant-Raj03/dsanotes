#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkValidString(string s) {

        int minOpen = 0;  // minimum possible '('
        int maxOpen = 0;  // maximum possible '('

        for (int i = 0; i < s.size(); i++) {

            // Case 1: '('
            if (s[i] == '(') {
                minOpen++;
                maxOpen++;
            }

            // Case 2: ')'
            else if (s[i] == ')') {
                minOpen--;
                maxOpen--;
            }

            // Case 3: '*'
            else {
                minOpen--;   // treat '*' as ')'
                maxOpen++;   // treat '*' as '('
            }

            // minOpen cannot go below 0
            if (minOpen < 0)
                minOpen = 0;

            // maxOpen < 0 means too many ')'
            if (maxOpen < 0)
                return false;
        }

        // Valid only if minOpen becomes 0
        return (minOpen == 0);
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
