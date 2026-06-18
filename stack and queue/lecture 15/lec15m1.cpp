#include <bits/stdc++.h>
using namespace std;
class stockspanner{
    vector<int> arr;
    
public:
stockspanner(){
    arr.clear();
    /*
    arr.clear();
👉 It removes all elements from the vector
👉 After this:

cpp
Copy code
arr.size() == 0
    */
}
int next(int v){
    arr.push_back(v);
    int cnt=1;//current value included

    //traverse backward
    for(int i=arr.size()-2;i >=0;i--){
        if(arr[i] <= v){
            cnt++;
        }else{
            break;
        }
    }
    return cnt;
}
};


int main(){
    stockspanner sp;

    vector<int> prices={7, 2, 1, 3, 3, 1, 8};

    for(int x:prices){
        cout << sp.next(x)<< " ";
    }
    return 0;
}