#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums= {1, 3, -1, -3, 5, 3, 2, 1, 6};
    int  k=3;
    vector<int> result;
    int n=nums.size();
    // Outer loop: O(n - k + 1)
    for(int i=0;i<=n-k;i++){
        int maxi=nums[i];
        for(int j=i;j<=i+k-1;j++){
            maxi=max(maxi,nums[j]);
        }
        result.push_back(maxi);
    }
     // Print result
    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}   