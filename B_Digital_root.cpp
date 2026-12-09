#include <bits/stdc++.h>
using namespace std;

void solve()
{
    long long k;
    int x;
    cin >> k >> x;
    cout << (x + (k - 1) * 9) << "\n";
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