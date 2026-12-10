#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, d;
    cin >> n >> d;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    long long count = 0;
    for (int i = 0; i < n - 2; i++)
    {
        int idxs = upper_bound(arr + i + 1, arr + n, arr[i] + d) - arr - i - 1;
        count += 1LL * idxs * (idxs - 1) / 2;
    }
    cout << count << " \n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}