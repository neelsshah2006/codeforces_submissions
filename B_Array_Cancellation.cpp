#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int a[n];
    long long pref = 0;
    long long coins = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        pref += a[i];
        if(pref < 0) {
            coins -= pref;
            pref = 0;
        }
    }

    cout << coins << "\n";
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