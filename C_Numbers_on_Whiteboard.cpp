#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    cout << 2 << "\n";
    int curr = n;
    while (n > 1)
    {
        cout << curr << " " << --n << "\n";
        curr = (curr + n + 1) / 2;
    }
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