#include <iostream>
using namespace std;

// Function to check prime (Method from notes)
bool isPrime(int n)
{
    if (n <= 1) return false;

    int cnt = 0;

    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            cnt++; // divisor found

            if (n / i != i)
                cnt++; // second divisor
        }

        if (cnt > 2) return false;
    }

    return (cnt == 2);
}

// Function to print prime factors
void primeFactors(int N)
{
    cout << "Prime Factors are: ";

    for (int i = 2; i <= N; i++)
    {
        if (N % i == 0)          // factor
        {
            if (isPrime(i))      // check prime
            {
                cout << i << " ";
            }
        }
    }
}

int main()
{
    int N;
    cout << "Enter Number: ";
    cin >> N;

    primeFactors(N);

    return 0;
}
