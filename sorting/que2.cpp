//bubble sort
#include <bits/stdc++.h>
using namespace std;
void bubblesort(int arr[], int n) {
    for (int i = n - 1; i >= 1; i--) {   // FIXED HERE
        int didswap = 0;
        for (int j = 0; j <= i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = temp;
                didswap = 1;
            }
        }
        if (didswap == 0) {   // already sorted
            break;
        }
        cout << "runs\n";
    }
}
int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    bubblesort(arr, n);
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    return 0;
}
