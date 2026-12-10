#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, k;
    cin >> n >> k;
    long long c = 1LL * n * k + 1LL * n * (n - 1) / 2;
    int low = 1;
    int high = n;
    while (low < high)
    {
        int mid = low + (high - low) / 2;
        long long s = 2LL * mid * k + 1LL * mid * (mid - 1) - c;
        if (s < 0)
        {
            low = mid + 1;
        }
        else
        {
            high = mid;
        }
    }
    long long ans = min(abs(2LL * low * k + 1LL * low * (low - 1) - c), abs(2LL * (low - 1) * k + 1LL * (low - 1) * (low - 2) - c));
    cout << ans << "\n";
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