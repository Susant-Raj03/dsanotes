#include<bits/stdc++.h>
using namespace std;
vector<int> findnge(vector<int> &arr){
    int n=arr.size();
    vector<int> nge(n,-1);
    stack<int> st;
    for(int i=2*n-1;i>=0;i--){
         // pop until stack top is greater than current element
        while(!st.empty() && st.top() <=arr[i%n]){
            st.pop();
        }
        // fill answer only for first n elements
        if (i < n) {
            nge[i] = st.empty() ? -1 : st.top();
        }
        // push current element
        st.push(arr[i % n]);
    }
      return nge;
}
int main(){
vector<int> arr={2,10,12,1,11};
vector<int> ans=findnge(arr);
for(int x:ans){
    cout << x <<" ";

}
return 0;
}