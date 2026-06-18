#include<bits/stdc++.h>
using namespace std;
int rec(int n){
    if(n==0) return 0;
    else if(n==1) return 1;
    else
    return rec(n-1)+rec(n-2);
    //last=rec(n-1) phlr iska ho jaiga 0 tk the ye waps aiga then age kahoga
    //seclast=rec(n-2)
    //return las+seclast bhi likh skte theye 3 line
}
int main(){
    int n;
    cin >> n;
    cout << rec(n);
    return 0;
}