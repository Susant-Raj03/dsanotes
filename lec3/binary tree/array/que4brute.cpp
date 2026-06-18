#include<bits/stdc++.h>
using namespace std;
vector<int> leftrotatearray(vector<int> &arr,int n,int d){
    d=d%n;
    int temp[d];
    for(int i=0;i<d;i++){
        temp[i]=arr[i];
    }
    for(int i=d;i<n;i++){
        arr[i-d]=arr[i];
    }
    for(int i=n-d;i<n;i++){
        arr[i]=temp[i-(n-d)];
    }
return arr;
}
int main(){
    int n,d;
    cin >> n >> d;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    leftrotatearray(arr,n,d);
   for(int i=0;i<n;i++){
    cout << arr[i] << " ";
   }
return 0;
}