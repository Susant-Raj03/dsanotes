// transverse kre then reverse kr de
#include<bits/stdc++.h>
using namespace std;
void rotate(vector<vector<int>> &arr){
    // gfg pr hi likh rha hu diret
    
}
int main() {
    int n;
    cin >> n;

    vector<vector<int>> arr(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    rotate(arr);

    for (int i = 0; i < arr.size(); i++) {
        for (int j = 0; j < arr[0].size(); j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
} 