#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    for(int i=1;i<=n;i++){
        char ch='A';
        for(int j=1;j<=n+1-i;j++){
            cout << " ";
        }
        for(int j=1;j<=i*2-1;j++){
            cout << ch;
            if(j>(2*i-1)/2) ch--;
            else ch++;
        }
         for(int j=1;j<=n+1-i;j++){
            cout << " ";
        }
       
        cout << "\n";
    }
    return 0;
}