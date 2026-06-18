#include<bits/stdc++.h>
using namespace std;
vector<int> findnse(vector<int>& arr){
    int n=arr.size();
    vector<int> nse(n);
    stack<int> st;
    for(int i=0;i<n;i++){
        while(!st.empty() && st.top()>=arr[i]){
            st.pop();
        }
        nse[i]=st.empty()? -1 :st.top();
        st.push(arr[i]);
    }
    return nse;
}
int main(){
    vector<int> arr = {4, 5, 2, 10, 8};

    vector<int> ans = findnse(arr);

    for (int x : ans) {
        cout << x << " ";
    }

    return 0;
}