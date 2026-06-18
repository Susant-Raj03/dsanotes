#include <bits/stdc++.h>
using namespace std;

#define MAX 1000000

// ✅ Sieve Function (getSieve)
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

// ✅ Solve Queries Function
void solve(vector<pair<int, int>> queries)
{
    int q = queries.size();

    // Step 1: Generate Prime Array
    vector<int> prime = getSieve(MAX);

    // Step 2: Prefix Sum Conversion (as in photo)
    int cnt = 0;
    for (int i = 2; i <= MAX; i++)
    {
        cnt = cnt + prime[i];
        prime[i] = cnt;
    }

    // Step 3: Answer each query in O(1)
    for (int i = 0; i < q; i++)
    {
        int l = queries[i].first;
        int r = queries[i].second;

        cout << prime[r] - prime[l - 1] << endl;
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
