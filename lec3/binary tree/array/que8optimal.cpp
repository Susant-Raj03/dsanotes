//m-2-->xor wla
#include<bits/stdc++.h>
using namespace std;
int missingelement(vector<int>&arr ,int  n){
    int xor1=0,xor2=0;

    for(int i=0;i<n;i++){
        xor1=xor1^arr[i];
        xor2=xor2^(i+1);
    }
    xor2=xor2^(n+1);
    return xor1^xor2;
}
int main(){
    int n;
    cin >> n;
    vector <int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    int k=missingelement(arr,n);
    cout << k;
    return 0;
}