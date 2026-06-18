#include <iostream>
using namespace std;

double myPow(double x, int n) {

    double ans = 1;
    long long power = n;   // to handle negative exponent safely

    // if power is negative
    if (power < 0) {
        power = -power;
    }

    while (power > 0) {

        // if power is odd
        if (power % 2 == 1) {
            ans = ans * x;
            power = power - 1;
        }

        // if power is even
        else {
            x = x * x;
            power = power / 2;
        }
    }

    // if original n was negative
    if (n < 0) {
        ans = 1 / ans;
    }

    return ans;
}

int main() {

    double x;
    int n;

    cout << "Enter base (x): ";
    cin >> x;

    cout << "Enter exponent (n): ";
    cin >> n;

    cout << "Power = " << myPow(x, n) << endl;

    return 0;
}
