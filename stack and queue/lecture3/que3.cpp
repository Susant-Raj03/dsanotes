#include<bits/stdc++.h>
using namespace std;
string postfixtoinfix(string s){
    stack<string> st;
    int i=0;
    while(i<s.length()){
        if ((s[i] >= 'A' && s[i] <= 'Z') ||
            (s[i] >= 'a' && s[i] <= 'z') ||
            (s[i] >= '0' && s[i] <= '9')){
                string op(1,s[i]);
                //s[i] is a character (like 'A', 'B', '3')->Stack is of type stack<string>->We cannot push a char directly->So we convert that char → string
    //string(count, character)->char c = 'A';->string op(1, c);
// this is not allowed st.push(s[i]);   // s[i] is char correct way is this string op(1, s[i]);->st.push(op);
/*alternate code fo this
string op = "";
op += s[i];
st.push(op);
*/


                st.push(op);
            } else{
               string t1= st.top();
               st.pop();
               string t2=st.top();
               st.pop();

               string con="(" + t2 + s[i] + t1 + ")";
               st.push(con);
            }
            i++;
    }
    return st.top();
}
int main(){
    string s;
    cout << "enter postfix expression";
    cin >> s;
    cout << "infix expression :" << postfixtoinfix(s);
    return 0;
}