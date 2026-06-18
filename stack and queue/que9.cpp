//combine both que 7 and 8
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
            cout << " ";
        }
        for(int j=1;j<=i*2-1;j++){
            cout << "*";
        }
         for(int j=1;j<=n+1-i;j++){
            cout << " ";
        }
        cout << "\n";
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i-1;j++){
            cout << " ";
        }
        for(int j=1;j<=n*2-(2*i-1);j++){
            cout << "*";
        }
         for(int j=i-1;j>=1;j--){
            cout << " ";
        }
        cout << "\n";
    }
    return 0;
}
