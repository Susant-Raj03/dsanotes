#include <bits/stdc++.h>
using namespace std;

#define MAX 1000000

// ✅ Step 1: Sieve Function (getSieve)
vector<int> getSieve(int n)
{
    vector<int> prime(n + 1, 1);

    prime[0] = prime[1] = 0;

    for (int i = 2; i * i <= n; i++)
    {
        if (prime[i] == 1)
        {
            for (int j = i * i; j <= n; j += i)
            {
                prime[j] = 0;
            }
        }
    }

    return prime;
}

// ✅ Step 2: Solve Queries
void solve(vector<pair<int, int>> queries)
{
    int q = queries.size();

    // Precompute primes once
    vector<int> prime = getSieve(MAX);

    // Process each query
    for (int i = 0; i < q; i++)
    {
        int l = queries[i].first;
        int r = queries[i].second;

        int cnt = 0;

        // Count primes from L to R
        for (int j = l; j <= r; j++)
        {
            if (prime[j] == 1)
                cnt++;
        }

        cout << cnt << endl;
    }
}

// ✅ Main Function
int main()
{
    int q;
    cin >> q;

    vector<pair<int, int>> queries;

    for (int i = 0; i < q; i++)
    {
        int l, r;
        cin >> l >> r;
        queries.push_back({l, r});
    }

    solve(queries);

    return 0;
}
