#include<bits/stdc++.h>
using namespace std;
void printf(int ind,vector<int> &ds,int arr[],int n,int sum,int s){
   if(ind==n){
    if(s==sum){
        for(auto it:ds){
            cout << it << " ";
        }
        cout << "\n";
    }
    return;
   }
     //take or pick the particularr index into the subsequence
   ds.push_back(arr[ind]);
   s+=arr[ind];
   printf(ind+1,ds,arr,n,sum,s);
   ds.pop_back();
   s-=arr[ind];
     //not pick,or not take condition,this element is not added i subsequence
    printf(ind+1,ds,arr,n,sum,s);
  
}
int main(){
    int arr[]={1,2,1};
    int  n=3;
    int sum=2;
    vector<int> ds;
    printf(0,ds,arr,n,sum,0);
    return 0;
}