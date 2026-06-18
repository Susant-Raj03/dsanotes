//m1
// #include<bits/stdc++.h>
// using namespace std;
// void rev(int a[6],int b[6],int i,int n){
//     if(i==n) return;
//        b[i]=a[n-(i+1)];
//        rev(a,b,i+1,n);
// }
// int main(){
//     int a[6]={1,2,3,4,5,6};
//     int b[6];
    
//     rev(a,b,0,6);
//      for(int i=0;i<6;i++){
//         cout << b[i];
//      }
//     return 0;
// }
//m2
#include<bits/stdc++.h>
using namespace std;
void rev(int i,int a[],int n){
    if(i>=n/2) return;
       swap(a[i],a[n-i-1]);
       rev(i+1,a,n);
}
int main(){
    int n;
    cin >> n;
    int a[6];
    for(int i=0;i<n;i++){
        cin >> a[i];
     }
     rev(0,a,n);
     for(int i=0;i<n;i++){
        cout << a[i];
     }
    return 0;
}