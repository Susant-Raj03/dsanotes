#include<bits/stdc++.h>
using namespace std;

// vector<int> majorityelement(vector<int> &nums){
//     int n = nums.size();
//     unordered_map<int, int> mp;
//     vector<int> ans;

//     // Count frequencies
//     for(int x : nums){
//         mp[x]++;
//     }

//     // Check which elements appear more than n/3 times
//     for(auto it : mp){
//         if(it.second > n / 3){
//             ans.push_back(it.first);
//         }
//     }

//     return ans;
// }
vector<int> majorityelement(vector<int> &v) {
vector<int> ls;
map<int,int> mpp;
int n = v.size();
int mini = (int)(n/3) + 1;
for(int i=0;i<n;i++) {
mpp [v[i]]++;
if(mpp[v[i]] == mini) {
ls.push_back(v[i]);
}
if(ls.size() == 2) break;
}
sort(ls.begin(), ls.end());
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
