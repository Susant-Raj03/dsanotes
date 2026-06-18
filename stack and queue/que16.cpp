#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    // int t=1;
    // for(char ch='A';ch<='A'+n-1;ch++){
    //      for(int i=1;i<=t;i++){
    //         cout<< ch<<" ";
    //             }
    //     cout << "\n";
    //     t++;
    // }
    for(int i=1;i<=n;i++){
        char ch='A'+i-1;
        for(int j=0;j<=i-1;j++){
            cout<< ch<< " ";
        }
        cout<<"\n";
    }
    return 0;
}