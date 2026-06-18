#include<bits/stdc++.h>
using namespace std;
vector<int> shiftzero(vector<int>& arr,int n){
    vector<int> temp;
for(int i=0;i<n;i++){
    if(arr[i] !=0){
        temp.push_back(arr[i]);
    }
}
    int t=temp.size();
    for(int i=0;i<t;i++){
        arr[i]=temp[i];
    }
    for(int i=t;i<n;i++){
        arr[i]=0;
    }
    return arr;//void m kuch nhi int me koi number and vector m arr return krte h
}
int main(){
   
    //vector <int> arr{0,1,1,2,1,1,0,0,2,0,1};
    int  n;
    cin >> n;
    vector <int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    shiftzero(arr,n);
    for (int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    return 0;
}