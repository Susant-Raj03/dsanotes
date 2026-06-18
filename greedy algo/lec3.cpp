#include <bits/stdc++.h>
using namespace std;

double shortestjobfirst(vector<int> &bt,int n){
    //step1: sort execution times 
    sort(bt.begin(),bt.end());

    int t = 0;          // current time
    int wttime = 0;     // total waiting time

    //calculating waiting time
    for(int i=0;i<n;i++){
        wttime +=t;
        t +=bt[i];
    }
    return (double)wttime/n;
}
int main(){
    vector<int> bt={4,3,7,1,2};
    int n=bt.size();

    cout << "average waiting time:" << shortestjobfirst(bt,n) << endl;

    return 0;
}