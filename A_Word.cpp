#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string s;
    cin >> s;
    int ups = 0, lows = 0;
    for (char c : s)
    {
        if (c >= 'a' && c <= 'z')
            lows++;
        else
            ups++;
    }

    bool allUps = (ups > lows);
    for (int i = 0; i < s.size(); i++)
    {
        if (allUps && s[i] >= 'a' && s[i] <= 'z')
        {
            s[i] = (char)(s[i] + 'A' - 'a');
        }
        else if (!allUps && s[i] >= 'A' && s[i] <= 'Z')
        {
            s[i] = (char)(s[i] + 'a' - 'A');
        }
    }

    cout << s << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}