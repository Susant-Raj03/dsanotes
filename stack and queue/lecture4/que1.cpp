 #include <bits/stdc++.h>
 using namespace std;
 class minstack{
    stack<pair<int,int>> st;

public:
void push(int val){
    if(st.empty()){
        st.push({val,val});
    }else{
        st.push({val,min(val,st.top().second)});
    }
}
void pop(){
    if(!st.empty()){
        st.pop();
    }
}
int top(){
        if (st.empty()) return -1;
        return st.top().first;
}
int getmin(){
    if(st.empty()) return -1;
    return st.top().second;
}
 };
 int main(){
    minstack st;

    st.push(12);
    st.push(15);
    st.push(10);
    
    cout << "minimum: " << st.getmin() << endl;  // 10

    st.pop();

    cout << "Top: " << st.top() << endl;         // 15
    cout << "Minimum: " << st.getmin() << endl;  // 12

 }