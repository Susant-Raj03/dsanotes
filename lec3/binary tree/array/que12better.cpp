#include<bits/stdc++.h>// ye line likhne k bad sort library fun ho jatahkabhi bhi uske include kr skte h
using namespace std;
string read(vector<int> &arr,int n,int target){// int k gagh bool lagao
    map<int,int> mpp;
    for(int i=0;i<n;i++){
        int a=arr[i];
        int more=target-a;
        if(mpp.find(more) !=mpp.end()){// agr jo number chiye wo last nhi h means the pair exists
            return "YES";// return(mpp(more),i);
        }
        mpp[a]=i;//a=key and i=value{a,i} k form mm store hoga sb
    }
    return "NO";
}
int main(){
    int n,target;
    cin >> n >> target;
    vector <int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    cout << read(arr,n,target);
    return 0;
}