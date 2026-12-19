
#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    string s;
    cin >> s;

    int k;
    cin >> k;

    bool special[26] = {};

    for (int i = 0; i < k; i++)
    {
        char c;
        cin >> c;
        special[c - 'a'] = true;
    }

    int ans = 0;
    int prev = -1;

    for (int i = 0; i < n; i++)
    {
        if (special[s[i] - 'a'])
        {
            ans = max(ans, i - prev - (prev == -1 ? 1 : 0));
            prev = i;
        }
    }

    cout << ans << '\n';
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