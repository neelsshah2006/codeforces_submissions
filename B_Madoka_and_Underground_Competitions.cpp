
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, k, r, c;
    cin >> n >> k >> r >> c;

    r--;
    c--;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if ((j - i - c + r) % k == 0)
                cout << 'X';
            else
                cout << '.';
        }
        cout << '\n';
    }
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
