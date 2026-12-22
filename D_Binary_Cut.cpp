#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string s;
    cin >> s;
    bool seq01 = false;
    int pieces = 1;
    int n = s.length();
    for (int i = 1; i < n; i++)
    {
        if (s[i] != s[i - 1])
        {
            pieces++;
            if (!seq01 && s[i] == '1')
            {
                seq01 = true;
            }
        }
    }

    cout << (pieces - (seq01 ? 1 : 0)) << "\n";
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