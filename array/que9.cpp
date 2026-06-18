
#include<bits/stdc++.h>
using namespace std;
int maxconc1(vector<int>&arr ,int  n){
    int max1=0,cnt=0;

    for(int i=0;i<n;i++){
        if(arr[i]==1){
        cnt++;
        max1=max(max1,cnt);
        }
        if(arr[i]==0) cnt=0;
    }
    return max1;
}
int main(){
    int n;
    cin >> n;
    vector <int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    int k=maxconc1(arr,n);
    cout << k;
    return 0;
}