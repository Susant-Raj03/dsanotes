#include <iostream>
#include <vector>
using namespace std;

// Function to return prime factors of a number
vector<int> getPrimeFactors(int n)
{
    vector<int> list;

    // Loop till i*i <= n  (O(sqrt(n)))
    for (int i = 2; i * i <= n; i++)
    {
        // If i divides n
        if (n % i == 0)
        {
            // Divide repeatedly
            while (n % i == 0)
            {
                list.push_back(i);  // store factor
                n = n / i;          // reduce n
            }
        }
    }

    // If remaining number is > 1, it is prime
    if (n > 1)
        list.push_back(n);

    return list;
}

int main()
{
    vector<int> queries = {12, 16, 60};

    for (int i = 0; i < queries.size(); i++)
    {
        int num = queries[i];

        vector<int> factors = getPrimeFactors(num);

        cout << "Prime Factors of " << num << " = ";
        for (int x : factors)
            cout << x << " ";

        cout << endl;
    }

    return 0;
}
