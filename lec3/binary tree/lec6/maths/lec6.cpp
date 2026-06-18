#include <iostream>
using namespace std;

// Function to check prime
bool isPrime(int num) {
    if (num <= 1) return false;

    // Check divisibility till √num
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0)
            return false;
    }
    return true;
}

int main() {
    int N;
    cout << "Enter N: ";
    cin >> N;

    cout << "Prime numbers till " << N << " are:\n";

    // According to photo: for (i = 2 → N)
    for (int i = 2; i <= N; i++) {

        // if (prime(i)) print(i)
        if (isPrime(i)) {
            cout << i << " ";
        }
    }

    cout << endl;
    return 0;
}
