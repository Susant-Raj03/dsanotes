#include <iostream>
#include <vector>
using namespace std;

void sieve(int N) {

    // prime array of size N+1
    vector<int> prime(N + 1, 1);

    // 0 and 1 are not prime
    prime[0] = prime[1] = 0;

    // Outer loop: i = 2 → √N
    for (int i = 2; i * i <= N; i++) {

        // if prime[i] == 1
        if (prime[i] == 1) {

            // mark multiples of i as not prime
            for (int j = 2 * i; j <= N; j += i) {
                prime[j] = 0;
            }
        }
    }

    // Print all primes
    cout << "Prime numbers till " << N << " are:\n";
    for (int i = 2; i <= N; i++) {
        if (prime[i] == 1)
            cout << i << " ";
    }

    cout << endl;
}

int main() {
    int N;
    cout << "Enter N: ";
    cin >> N;

    sieve(N);

    return 0;
}
