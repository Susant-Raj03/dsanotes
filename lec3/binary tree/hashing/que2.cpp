#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin >> s;

    //pre calculation
    int hash[256]={0};// let my lasrgest input will be 12
    for(int i=0;i<s.size();i++){
        hash[s[i]]++;
    }
    int q;
    cin >> q;
    while (q--)
    {
        // input lene k liye
       char c;
        cin >> c;
        //output print krne k liye 2 diff while k jagh ek hi accha h
         cout << hash[c] << endl;
    }
        
    return 0;
}