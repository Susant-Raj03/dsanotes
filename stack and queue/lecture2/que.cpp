// check for balenced parenthesis
#include<bits/stdc++.h>
using namespace std;

bool isbalenced( string s){
    stack<char> st;

    for(int i=0;i<s.length();i++){
        if(s[i]=='(' || s[i]=='[' || s[i]=='{'){
            st.push(s[i]);
        }
        else{
            // If closing bracket and stack is empty hua to 
            if(st.empty()) return false;//ye )( aise case k liye hjb opening bracket k phle closig bracket hots h)

            char ch=st.top();
            st.pop();
            // Matching conditions (same as in your figure)
            if ((s[i] == ')' && ch == '(') ||
                (s[i] == ']' && ch == '[') ||
                (s[i] == '}' && ch == '{')) {
                continue;
            }
            else {
                return false;
            }
        }
    }
    
    return st.empty();
}
int main(){
    string s;
    cout << "enter expression: ";
    cin >> s;

    if(isbalenced(s)) {
        cout << "balenced parentheses " << endl;
    }else
     cout << "not balenced paremtheses" << endl;

    return 0;
}