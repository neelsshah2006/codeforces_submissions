
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string l, r;
    cin >> l >> r;

    int n = max(r.size(), l.size());
    while (l.size() < r.size())
    {
        l = '0' + l;
    }

    while (r.size() < l.size())
    {
        r = '0' + r;
    }

    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        if (l[i] != r[i])
        {
            ans += abs(l[i] - r[i]);
            ans += 9 * (n - i - 1);
            break;
        }
    }

    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}
