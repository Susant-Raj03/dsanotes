#include<bits/stdc++.h>
using namespace std;
// void reverse(int arr[],int start,int end){
//     while(start<=end){
//         int temp=arr[start];
//         arr[start]=arr[end];
//         arr[end]=temp;
//         start++;
//         end--;
//     }
// }
void leftrotatearray(vector<int> &arr,int n,int d){
    d=d%n;
    reverse(arr.begin(),arr.begin()+d);
    reverse(arr.begin()+d,arr.end());
    reverse(arr.begin(),arr.end());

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