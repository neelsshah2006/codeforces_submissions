#include <bits/stdc++.h>
using namespace std;

void solve()
{
    string s, t, p;
    cin >> s >> t >> p;
    int freq[26] = {0};
    for (char c : s)
    {
        freq[c - 'a']++;
    }

    for (char c : p)
    {
        freq[c - 'a']++;
    }

    for (char c : t)
    {
        int f = freq[c - 'a']--;
        if (f == 0)
        {
            cout << "NO\n";
            return;
        }
    }

    int i = 0, j = 0;
    while (i < s.size() && j < t.size())
    {
        if (s[i] == t[j])
        {
            i++;
        }
        j++;
    }

    if (i != s.size())
    {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";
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