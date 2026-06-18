#include<bits/stdc++.h>
using namespace std;
int getonceelement(vector<int>&arr ,int  n){
    int xorr=0;
    for(int i=0;i<n;i++){
        xorr=xorr^arr[i];
    }
    return xorr;
}
int main(){
    int n;
    cin >> n;
    vector <int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    int k=getonceelement(arr,n);
    cout << k;
    return 0;
}