#include <bits/stdc++.h>
using namespace std;

void solve()
{
    long long n, x, t;
    cin >> n >> x >> t;
    long long started = min(t / x, n);
    long long total_dissatisfaction = (n - started) * started + started * (started - 1) / 2;
    cout << total_dissatisfaction << "\n";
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