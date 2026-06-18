#include <iostream>
#include <vector>
using namespace std;

// Prime Check Function (same as notes)
bool isPrime(int n)
{
    if (n <= 1) return false;

    int cnt = 0;

    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            cnt++;

            if (n / i != i)
                cnt++;
        }

        if (cnt > 2) return false;
    }

    return (cnt == 2);
}

// Method 2: Prime Factors using sqrt(N)
void primeFactors_Method2(int N)
{
    vector<int> list;

    for (int i = 1; i * i <= N; i++)
    {
        if (N % i == 0)
        {
            // Check i
            if (isPrime(i))
                list.push_back(i);

            // Check N/i if different
            if ((N / i) != i)
            {
                if (isPrime(N / i))
                    list.push_back(N / i);
            }
        }
    }

    cout << "Prime Factors are: ";
    for (int x : list)
        cout << x << " ";
}

int main()
{
    int N;
    cout << "Enter Number: ";
    cin >> N;

    primeFactors_Method2(N);

    return 0;
}
