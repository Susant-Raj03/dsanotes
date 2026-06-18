#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    for(int i=1;i<=n;i++){
        int t='A';
        for(int j=1;j<=i;j++){
            cout << char(t) <<" " ;
            t++;
        }
        cout << "\n";
    }
    return 0;
}
//line 8 for(char ch='A';ch<='A'+i-1;ch++){
//line 9 cout<< ch<<" "
//}