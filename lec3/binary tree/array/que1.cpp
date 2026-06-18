#include<bits/stdc++.h>
using namespace std;
int check_sort(int arr[],int  n){
for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]) return 0;
   
    }
      return 1;
}
using namespace std;
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    if(check_sort(arr,n)){
        cout << "array is sorted";
    }else cout << "array is not sorted";
    return 0;
    
}
