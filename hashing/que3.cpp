#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    //pre calculation
    // int hash[13]={0};// let my lasrgest input will be 12
    // for(int i=0;i<n;i++){
    //     hash[arr[i]]+=1;
    // }it hash array me 1000000 sejada number store nhi ho paiga
    unordered_map<int ,int>map;
    for(int i=0;i<n;i++){
        map[arr[i]]++;
    }
    for(auto it:map){
        cout << it.first << "-->" << it.second << "\n";
    }
    int q;
    cin >> q;
    while (q--)
    {
        // input lene k liye
       int number;
        cin >> number;
        //output print krne k liye 2 diff while k jagh ek hi accha h
         cout << map[number] << endl;
    }
        
    return 0;
}