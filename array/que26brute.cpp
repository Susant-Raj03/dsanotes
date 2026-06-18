#include<bits/stdc++.h>
using namespace std;

vector<int> majorityelement(vector<int> &nums){
    int n = nums.size();
    vector<int> ls;

    for(int i = 0; i < n; i++){
        // avoid duplicate counting
        bool alreadyPresent = false;
        for(int x : ls){
            if(x == nums[i]){
                alreadyPresent = true;
                break;
            }
        }
        if(alreadyPresent) continue;

        int cnt = 0;
        for(int j = 0; j < n; j++){
            if(nums[j] == nums[i]){
                cnt++;
            }
        }

        if(cnt > n / 3){
            ls.push_back(nums[i]);
        }

        if(ls.size() == 2) break;
    }
    return ls;
}

int main(){
    vector<int> nums = {1,1,1,3,3,2,2,2};
    vector<int> ans = majorityelement(nums);
    for(int x : ans){
        cout << x << " ";
    }
    return 0;
}
