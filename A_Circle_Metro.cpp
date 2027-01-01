#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, a, x, b, y;
    cin >> n >> a >> x >> b >> y;
    a--, x--, b--, y--;
    while (true)
    {
        if (a == b)
        {
            cout << "YES\n";
            return;
        }

        if (a == x || b == y)
            break;

        a = (a + 1) % n;
        b = (b - 1 + n) % n;
    }
    cout << "NO\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}