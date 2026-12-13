#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<pair<int, int>> v(n);
    long long s1 = 0, s2 = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i].first;
        v[i].second = i;
        s2 += v[i].first;
    }
    sort(v.begin(), v.end());

    long long a[n] = {0};
    for (int i = 0; i < n; i++)
    {
        s2 -= v[i].first;
        s1 += v[i].first;
        a[v[i].second] = n + 1LL * v[i].first * (2 * (i + 1) - n) - s1 + s2;
    }

    for (int x : a)
    {
        cout << x << " ";
    }
    cout << "\n";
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