#include<bits/stdc++.h>
using namespace std;
int majority(vector<int> &arr,int n){
    if(n==0) return 0;
    sort(arr.begin(),arr.end());
    int len=1;
    int cnt=1;
    for(int i=1;i<n;i++){
        if(arr[i]==arr[i-1]){
            continue;
        }
       
       else if(arr[i]==arr[i-1]+1){
        {
            cnt++;
        }
    }else{
        cnt=1;
    }
        len=max(len,cnt);

    }
    
    return len;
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