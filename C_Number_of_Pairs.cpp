#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, l, r;
    cin >> n >> l >> r;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sort(a, a + n);
    long long pairs = 0;
    for (int i = 0; i < n; i++)
    {
        auto start = lower_bound(a + i + 1, a + n, l - a[i]);
        auto end = upper_bound(a + i + 1, a + n, r - a[i]);
        pairs += (end - start);
    }
    cout << pairs << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t-- > 0)
    {
        solve();
    }
    return 0;
}