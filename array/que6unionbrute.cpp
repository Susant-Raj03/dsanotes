#include <bits/stdc++.h>
using namespace std;

vector<int> unionArray(vector<int>& arr1, vector<int>& arr2, int n1, int n2) {// vector type ruturs h to vecttor hi return krne h set nhi
    set<int> st;//No, set is not returned to main() because your function’s return type is vector<int>. The set is only used inside the function.

    for (int i = 0; i < n1; i++) {
        st.insert(arr1[i]);
    }
    for (int i = 0; i < n2; i++) {
        st.insert(arr2[i]);
    }

    vector<int> result;
    for (auto it : st) {
        result.push_back(it);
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

    vector<int> uni = unionArray(arr1, arr2, n1, n2);

    for (int i = 0; i < uni.size(); i++) {
        cout << uni[i] << " ";
    }

    return 0;
}
