#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int space=0;
    for(int i=0;i<n;i++){
        //star
        for(int j=1;j<=n-i;j++){
            cout << "*";
        }
        //space
        for(int j=0;j<space;j++)
        { cout << " ";
        }

        //star
         for(int j=1;j<=n-i;j++){
            cout << "*";
        }
        
        space+=2;
        cout << "\n";
    }
    int spac=2*n-2;
    for(int i=1;i<=n;i++){
        //star
        for(int j=1;j<=i;j++){
            cout << "*";
        }
        //space
        for(int j=0;j<spac;j++)
        { cout << " ";
        }

        //star
         for(int j=1;j<=i;j++){
            cout << "*";
        }
        
        spac-=2;
        cout << "\n";
    }
    return 0;
}