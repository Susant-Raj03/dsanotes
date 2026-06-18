#include <bits/stdc++.h>
using namespace std;
class minstack{
    stack<long long> st;
    long long min;

public:
  minstack(){
    min=LLONG_MAX;
  }
void push(int val){
   if(st.empty()){
    st.push(val);
    min=val;
   }else if(val >=min){
    st.push(val);
   }else{
    long  long newval=2LL*val-min;
    st.push(newval);
    min=val;
   }
  }
   void pop() {
        if (st.empty()) return;

        long long topVal = st.top();
        st.pop();

        if (topVal < min) {
            // restore previous minimum
            min = 2 * min - topVal;
        }
    }

int top(){
    if(st.empty()) return -1;
    long long topvalue=st.top();
    if(topvalue>=min) return topvalue;
    else return min;
}
// Get minimum
    int getMin() {
        if (st.empty()) return -1;
        return min;
    }
};
int main() {
    minstack ms;

    ms.push(12);
    ms.push(15);
    ms.push(10);

    cout << "Minimum: " << ms.getMin() << endl; // 10

    ms.pop();

    cout << "Minimum after pop: " << ms.getMin() << endl; // 12
    cout << "Top element: " << ms.top() << endl;          // 15

    ms.push(10);
    cout << "Top element: " << ms.top() << endl;          // 10
    cout << "Minimum: " << ms.getMin() << endl;           // 10

    return 0;
}