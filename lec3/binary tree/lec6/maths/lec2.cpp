#include <bits/stdc++.h>
using namespace std;

// Function to check if a number is prime
bool isPrime(int x) {
    if (x <= 1) return false;

    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0)
            return false;
    }
    return true;
}

int main() {
    int N;
    cout << "Enter number: ";
    cin >> N;

    cout << "Prime Divisors of " << N << " are: ";

    // Loop from 1 to N (same as photo)
    for (int i = 1; i <= N; i++) {

        // If i divides N → divisor
        if (N % i == 0) {

            // Check if divisor is prime
            if (isPrime(i)) {
                cout << i << " ";
            }
        }
    }

    cout << endl;
    return 0;
}
