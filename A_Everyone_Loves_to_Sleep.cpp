#include <bits/stdc++.h>
using namespace std;
const int MAX = 1440;

void solve()
{
    int n, H, M;
    cin >> n >> H >> M;
    int T = H * 60 + M;
    int minTime = MAX;
    for (int i = 0; i < n; i++)
    {
        cin >> H >> M;
        int t = H * 60 + M;
        t -= T;
        if (t < 0)
        {
            t += MAX;
        }
        minTime = min(minTime, t);
    }
    cout << minTime / 60 << " " << minTime % 60 << "\n";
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