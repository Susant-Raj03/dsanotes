#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // pre-calculation using unordered_map
    unordered_map<int, int> freq;
    for (int i = 0; i < n; i++) {
        freq[arr[i]]++;
    }

    int maxFreq = 0;
    int minFreq = n;
    int maxElement = -1;
    int minElement = -1;

    // finding highest and lowest frequency
    for (auto it : freq) {
        if (it.second > maxFreq) {
            maxFreq = it.second;
            maxElement = it.first;
        }
        if (it.second < minFreq) {
            minFreq = it.second;
            minElement = it.first;
        }
    }

    cout << "Highest Frequency Element: " << maxElement
         << " (Frequency = " << maxFreq << ")" << endl;

    cout << "Lowest Frequency Element: " << minElement
         << " (Frequency = " << minFreq << ")" << endl;

    return 0;
}