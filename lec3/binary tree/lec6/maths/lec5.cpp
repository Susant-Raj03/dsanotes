#include <iostream>
using namespace std;

int power(int n, int p) {
    int ans = 1;

    // loop from 1 to p
    for (int i = 1; i <= p; i++) {
        ans = ans * n;
    }

    return ans;
}

int main() {
    int n, p;
    cout << "Enter base (n): ";
    cin >> n;

    cout << "Enter exponent (p): ";
    cin >> p;

    cout << "Power = " << power(n, p);

    return 0;
}
