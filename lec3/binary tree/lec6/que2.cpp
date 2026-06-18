#include<bits/stdc++.h>
using namespace std;
void fun(int i,int n){
    if(i>n) return;
    cout << i << "\n";
    return fun(i+1,n);
}
int main(){
    int n;
    cin >> n;
    fun(1,n);
    return 0;
}