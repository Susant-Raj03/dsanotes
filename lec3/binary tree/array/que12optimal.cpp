// it only say whether suchpair exist or not it only say yes or no
// #include<bits/stdc++.h>
// using namespace std;
// bool sum2(vector<int> &arr,int n,int target){// int k gagh bool lagao
//     if(n<2) return false;
// int left=0,right=n-1;
// sort(arr.begin(),arr.end());
// while(left<right){
//     int sum=arr[left]+arr[right];
//     if(sum==target){
//         return true;
//     }else if(sum<target) left++;
//     else right--;
// }
// return false;
// }
// int main(){
//     int n,target;
//     cin >> n;
//     cin >> target;
//     vector <int> arr(n);
//     for(int i=0;i<n;i++){
//         cin >> arr[i];
//     }
//     bool k=sum2(arr,n,target);
//     if(k) {
//         cout  << "pair exist";
//     } else cout << "pair not exist";
//     return 0;
// }
//striing read wla type bhi ho jaye ek bar
#include<bits/stdc++.h>// ye line likhne k bad sort library fun ho jatahkabhi bhi uske include kr skte h
using namespace std;
string read(vector<int> &arr,int n,int target){// int k gagh bool lagao
    if(n<2) return "NO";
int left=0,right=n-1;
sort(arr.begin(),arr.end());
while(left<right){
    int sum=arr[left]+arr[right];
    if(sum==target){
        return "YES";
    }else if(sum<target) left++;
    else right--;
}
return "NO";
}
int main(){
    int n,target;
    cin >> n >> target;
    vector <int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    cout << read(arr,n,target);
    return 0;
}