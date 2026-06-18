#include <bits/stdc++.h>
using namespace std;

vector<int> inter(vector<int>& arr1, vector<int>& arr2, int n1, int n2) {// vector type ruturs h to vecttor hi return krne h set nhi
    vector <int> result;
   int i=0,j=0;
   while(i<n1 && j<n2){
    if(arr1[i]==arr2[j]){
        result.push_back(arr1[i]);
        i++;
        j++;
    }else if(arr1[i]<arr2[j]){
        i++;
    }else{
        j++;
    }
   }
   return result;
}

int main() {
    int n1, n2;
    cin >> n1 >> n2;

    vector<int> arr1(n1), arr2(n2);

    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }
    sort(arr1.begin(), arr1.end());
    sort(arr2.begin(), arr2.end());
  
    vector<int> uni =inter(arr1, arr2, n1, n2);

    for (int i = 0; i < uni.size(); i++) {
        cout << uni[i] << " ";
    }

    return 0;
}
