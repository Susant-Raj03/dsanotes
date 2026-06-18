#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int cnt = 0;

    for (int i = 1; i <= N; i++) {
        if (N % i == 0) {
            cnt = cnt + 1;
        }
    }

    if (cnt == 2)
        cout << "YES Prime" << endl;
    else
        cout << "NO Not Prime" << endl;

    return 0;
}
