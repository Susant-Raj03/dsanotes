#include <iostream>
#include <vector>
using namespace std;

void primeFactors_Method3(int N)
{
    vector<int> list;

    // Loop from 2 to sqrt(N)
    for (int i = 2; i * i <= N; i++)
    {
        if (N % i == 0)
        {
            // Prime factor found
            list.push_back(i);

            // Divide all occurrences of i
            while (N % i == 0)
            {
                N = N / i;
            }
        }
    }

    // If N is still > 1, it is prime
    if (N != 1)
    {
        list.push_back(N);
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

    primeFactors_Method3(N);

    return 0;
}
 