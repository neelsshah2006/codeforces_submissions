#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int k, s;
    cin >> k >> s;
    long long ans = 0;
    for (int x = 0; x <= k; x++)
    {
        for (int y = 0; y <= k; y++)
        {
            int z = s - x - y;
            if (z < 0)
            {
                break;
            }
            if (z <= k)
                ans++;
        }
    }

    cout << ans << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
