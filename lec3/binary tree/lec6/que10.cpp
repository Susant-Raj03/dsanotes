#include<bits/stdc++.h>
using namespace std;
bool printf(int ind,vector<int> &ds,int arr[],int n,int sum,int s){
   if(ind==n){
    //condition satisfied
    if(s==sum){
        for(auto it:ds){
            cout << it << " ";
        }
        cout << "\n";
        return true;
    }
    //condition not satisfied
    return false;
   }
     //take or pick the particularr index into the subsequence
   ds.push_back(arr[ind]);
   s+=arr[ind];
   if(printf(ind+1,ds,arr,n,sum,s)==true){
   return true;
   }
   ds.pop_back();
   s-=arr[ind];
     //not pick,or not take condition,this element is not added i subsequence
    if(printf(ind+1,ds,arr,n,sum,s)==true) return true;
   return false;
}
int main(){
    int arr[]={1,2,1};
    int  n=3;
    int sum=2;
    vector<int> ds;
    printf(0,ds,arr,n,sum,0);
    return 0;
}