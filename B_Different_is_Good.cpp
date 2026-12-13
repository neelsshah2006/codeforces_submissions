#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;

    if (n > 26)
    {
        cout << -1 << '\n';
        return;
    }

    bool vis[26] = {false};
    int changes = 0;
    for (char c : s)
    {
        if (vis[c - 'a'])
            changes++;
        vis[c - 'a'] = true;
    }
    cout << changes << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}