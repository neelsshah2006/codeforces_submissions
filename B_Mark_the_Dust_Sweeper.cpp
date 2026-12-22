#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int a[n];
    long long ops = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        if (i != n - 1 && a[i] > 0)
        {
            ops += a[i];
        }
        else if (i != n - 1 && a[i] == 0 && ops > 0)
        {
            ops++;
        }
    }
    cout << ops << "\n";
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