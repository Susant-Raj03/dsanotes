#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    int cnt = 0;

    // Loop from 1 to sqrt(N)
    for (int i = 1; i * i <= N; i++) {

        if (N % i == 0) {
            cnt = cnt + 1;

            // Pair divisor check
            if ((N / i) != i) {
                cnt = cnt + 1;
            }
        }

        // Early break if more than 2 divisors
        if (cnt > 2)
            break;
    }

    if (cnt == 2)
        cout << "YES Prime" << endl;
    else
        cout << "NO Not Prime" << endl;

    return 0;
}
