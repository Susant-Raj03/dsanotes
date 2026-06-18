 //optimal wla
 #include <bits/stdc++.h>
using namespace std;

vector<int> rearrange(vector<int> &arr, int n) {
    vector <int> ans(n);// qk size ptah isiliye n size ka bnai wrna without size bnate to push_back use krna parta
    int posidx=0,negidx=1;
    for(int i=0;i<n;i++){
        if(arr[i]<0){
            ans[negidx]=arr[i];
            negidx+=2;
        }else{
            ans[posidx]=arr[i];
            posidx+=2;

        }
    }

    return ans;
}

int main() {// 7,1,5,3,6,4  
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<int> result=rearrange(arr, n);
    for(int i=0;i<n;i++){
    cout << result[i] << " ";
    }
    return 0;
}
