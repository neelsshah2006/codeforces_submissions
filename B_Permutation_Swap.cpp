#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    bool vis[n + 1] = {false};
    int ans = abs(1 - a[1]);
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
        {
            ans = __gcd(ans, abs(i - a[i]));
        }
    }
    cout << ans << "\n";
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