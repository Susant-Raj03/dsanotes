//  postfix to prefix
#include<bits/stdc++.h>
using namespace std;
string postfixtoprefix(string s){
   stack<string> st;

   for(int i=0;i<s.length();i++){
    char ch=s[i];
    // Operand (A-Z or a-z or 0-9)
    if ((ch >= 'A' && ch <= 'Z') ||
        (ch >= 'a' && ch <= 'z') ||
        (ch >= '0' && ch <= '9')) {

        string op(1, ch);   // convert char to string
        st.push(op);
        }
        else{
         //operator
         string t1=st.top(); st.pop();
         string t2=st.top(); st.pop();

        string exp=ch + t2 + t1;
        st.push(exp);
        }
   }
   return st.top();
}
int main() {
    string postfix = "AB-DE+F*/";
    cout << "Prefix: " << postfixtoprefix(postfix);
    return 0;
}