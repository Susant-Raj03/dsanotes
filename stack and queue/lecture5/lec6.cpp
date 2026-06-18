#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={2,10,12,1,11};
    int n=arr.size();

    vector<int> nge(n,-1);
    //outerloop
    for(int i=0;i<n;i++){
        //inner loop for  circular traversal
        for(int j=i+1;j<=i+n-1;j++){
            int ind=j%n;
            if(arr[ind]>arr[i]){
                nge[i]=arr[ind];
                break;
            }
        }
    }
    cout <<"next generation elements\n";
    for(int i=0;i<n;i++){
        cout << nge[i] <<" ";
    }
    return 0;
}
