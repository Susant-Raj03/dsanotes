//this is parametrised recursion

#include<bits/stdc++.h>
using namespace std;
void add(int n,int sum){
    if(n<1) {
        cout << sum;
        return;
    }
     add(n-1,sum+n);
}
int main(){
    int n;
    cin >> n;
    add(n,0);
    return 0;
}