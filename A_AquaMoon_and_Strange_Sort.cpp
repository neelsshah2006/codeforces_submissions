
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    vector<int> a(n);
    unordered_map<int, array<int, 2>> cnt;

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        cnt[a[i]][i % 2]++;
    }

    sort(a.begin(), a.end());
    for (int i = 0; i < n; i++)
    {
        cnt[a[i]][i % 2]--;
    }

    for (auto &p : cnt)
    {
        if (p.second[0] != 0 || p.second[1] != 0)
        {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
        solve();

    return 0;
}
