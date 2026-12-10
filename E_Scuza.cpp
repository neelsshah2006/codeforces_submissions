#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, q;
    cin >> n >> q;
    long long a[n + 1];
    a[0] = 0;
    int x;
    vector<int> prefmax;
    for (int i = 1; i <= n; i++)
    {
        cin >> x;
        a[i] = a[i - 1] + x;
        if (i == 1)
        {
            prefmax.push_back(x);
        }
        else
        {
            prefmax.push_back(max(prefmax.back(), x));
        }
    }

    int k;
    for (int i = 0; i < q; i++)
    {
        cin >> k;
        int idx = upper_bound(prefmax.begin(), prefmax.end(), k) - prefmax.begin();
        cout << a[idx] << " ";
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