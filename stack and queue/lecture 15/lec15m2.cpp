#include <bits/stdc++.h>
using namespace std;
class stockspanner{
public:
    stack<pair<int,int>> st;//{price,index}
    int idx;

    //constructor
    stockspanner(){
        idx=-1;
        while(!st.empty()) st.pop();//same as clear function in last question
    }
    int next(int v){
        idx=idx+1;
    // pop while previous prices <= current price
    while(!st.empty() && st.top().first <=v){
        st.pop();
    }

    int ans;
    if(st.empty()){
        ans=idx-(-1);
    }else{
        ans=idx-st.top().second;
    }
    // push current price with index
    st.push({v,idx});
    return ans;
    }
};

int main(){
    stockspanner sp;

    vector<int> prices={7, 2, 1, 3, 3, 1, 8};

    for(int x:prices){
        cout << sp.next(x)<< " ";
    }
    return 0;
}