#include<bits/stdc++.h>
using namespace std;
int printf(int ind,int arr[],int n,int sum,int s){
    if(s>sum) return 0;
   if(ind==n){
    if(s==sum){
        return 1;//condition true
      
    }  else return 0;//condition not true
}
   s+=arr[ind];
   int l=printf(ind+1,arr,n,sum,s);
   s-=arr[ind];
     //not pick,or not take condition,this element is not added i subsequence
    int r=printf(ind+1,arr,n,sum,s);
    return l+r;
  
}
int main(){
    int arr[]={1,2,1};
    int  n=3;
    int sum=2;
    cout << printf(0,arr,n,sum,0);
    return 0;
}