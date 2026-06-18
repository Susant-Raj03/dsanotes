#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to check prime
bool isPrime(int x) {
    if (x <= 1) return false;

    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0)
            return false;
    }
    return true;
}

int main() {
    int n;
    cout << "Enter number: ";
    cin >> n;

    vector<int> primeDivisors;

    // ✅ Loop till sqrt(n) (as shown in photo)
    for (int i = 1; i * i <= n; i++) {

        if (n % i == 0) {

            // First divisor = i
            if (isPrime(i)) {
                primeDivisors.push_back(i);
            }

            // Second divisor = n/i
            int second = n / i;

            if (second != i && isPrime(second)) {
                primeDivisors.push_back(second);
            }
        }
    }

    // Sort prime divisors
    sort(primeDivisors.begin(), primeDivisors.end());

    cout << "Prime Divisors of " << n << " are: ";
    for (int x : primeDivisors) {
        cout << x << " ";
    }

    cout << endl;
    return 0;
}
