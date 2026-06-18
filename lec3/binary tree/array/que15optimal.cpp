#include<bits/stdc++.h>
using namespace std;
int majority(vector<int> &arr,int n){
    int n=arr.size();
    long long maxi=LONG_MIN,sum=0;
    for(int i=0;i<n;i++){
        sum += arr[i];
       if(sum>maxi){
        maxi=sum;
       }
       if(sum<0){
        sum=0;
       }
    }    
    return maxi;
}
int main(){
    int n;
    cin >> n;
    vector <int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    int k=majority(arr,n);
    cout << k;
    return 0;
}