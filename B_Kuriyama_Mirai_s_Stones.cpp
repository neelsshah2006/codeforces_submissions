#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int a[n], sorted[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        sorted[i] = a[i];
    }
    sort(sorted, sorted + n);
    long long pref[n + 1], pref_sort[n + 1];
    pref[0] = 0;
    pref_sort[0] = 0;
    for (int i = 0; i < n; i++)
    {
        pref[i + 1] = pref[i] + a[i];
        pref_sort[i + 1] = pref_sort[i] + sorted[i];
    }

    int q;
    cin >> q;
    while (q-- > 0)
    {
        int type, l, r;
        cin >> type >> l >> r;
        if (type == 1)
            cout << pref[r] - pref[l - 1] << "\n";
        else
            cout << pref_sort[r] - pref_sort[l - 1] << "\n";
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}