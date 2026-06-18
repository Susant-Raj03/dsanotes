 //optimal wla
 #include <bits/stdc++.h>
using namespace std;

vector<int> rearrange(vector<int> &arr, int n) {
    vector <int> pos,neg;// qk size ptah isiliye n size ka bnai wrna without size bnate to push_back use krna parta
    for(int i=0;i<n;i++){
        if(arr[i]>=0){
        pos.push_back(arr[i]);
        }else{
            neg.push_back(arr[i]);
        }
    }
    if(pos.size()>neg.size()){
        for(int i=0;i<neg.size();i++){
            arr[2*i]=pos[i];
            arr[2*i+1]=neg[i];
        }
        int idx=neg.size()*2;
        for(int i=neg.size();i<pos.size();i++){
            arr[idx]=pos[i];
            idx++;
        }
    }else{
         for(int i=0;i<pos.size();i++){
            arr[2*i]=pos[i];
            arr[2*i+1]=neg[i];
        }
        int idx=pos.size()*2;
        for(int i=pos.size();i<neg.size();i++){
            arr[idx]=neg[i];
            idx++;
        }
    }
    return arr;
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
