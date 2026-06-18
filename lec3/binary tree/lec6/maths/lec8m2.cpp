#include <iostream>
#include <vector>
using namespace std;

const int MAXN = 100000;   // N <= 10^5 (as shown in photos)

vector<int> spf(MAXN + 1);

/*-----------------------------------------
   Step 1: Build SPF Array using Sieve
------------------------------------------*/
void sieveSPF()
{
    // Initialize spf[i] = i
    for (int i = 1; i <= MAXN; i++)
        spf[i] = i;

    // Sieve process
    for (int i = 2; i * i <= MAXN; i++)
    {
        // If spf[i] == i → means i is prime
        if (spf[i] == i)
        {
            // Mark multiples of i
            for (int j = i * i; j <= MAXN; j += i)
            {
                // If spf[j] is still j, update it
                if (spf[j] == j)
                    spf[j] = i;
            }
        }
    }
}

/*-----------------------------------------
   Step 2: Get Prime Factorisation using SPF
------------------------------------------*/
void primeFactorisation(int n)
{
    while (n != 1)
    {
        cout << spf[n] << " ";
        n = n / spf[n];
    }
    cout << endl;
}

/*-----------------------------------------
                MAIN FUNCTION
------------------------------------------*/
int main()
{
    sieveSPF(); // Precompute SPF

    vector<int> queries = {30, 17, 25, 16};

    for (int i = 0; i < queries.size(); i++)
    {
        int n = queries[i];
        cout << "Prime Factors of " << n << " = ";
        primeFactorisation(n);
    }

    return 0;
}
