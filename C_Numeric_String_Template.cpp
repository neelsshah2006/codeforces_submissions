#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    int m;
    cin >> m;
    string s;
    for (int i = 0; i < m; i++)
    {
        cin >> s;
        if (s.length() != n)
        {
            cout << "NO\n";
            continue;
        }
        int mapping[26];
        fill(mapping, mapping + 26, INT_MIN);
        unordered_map<int, char> mp;
        bool ans = true;
        for (int j = 0; j < n; j++)
        {
            char c = s[j];
            if (mapping[c - 'a'] == INT_MIN)
            {
                mapping[c - 'a'] = a[j];
            }
            else if (mapping[c - 'a'] != a[j])
            {
                ans = false;
                break;
            }

            if (mp.find(a[j]) == mp.end())
            {
                mp.insert({a[j], c});
            }
            else if (mp[a[j]] != c)
            {
                ans = false;
                break;
            }
        }
        cout << (ans ? "YES\n" : "NO\n");
    }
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