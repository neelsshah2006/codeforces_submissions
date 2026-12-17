#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;

    int i = 0, j = 0;
    char a[4] = {'m', 'e', 'o', 'w'};
    s[0] = (s[0] >= 'A' && s[0] <= 'Z' ? (char)(s[0] - 'A' + 'a') : (char)s[0]);
    while (i < n && j < 4)
    {
        while (i < n && s[i] == a[j])
        {
            i++;
            if (i < n)
            {
                s[i] = (s[i] >= 'A' && s[i] <= 'Z' ? (char)(s[i] - 'A' + 'a') : (char)s[i]);
            }
        }
        if (s[i - 1] != a[j])
        {
            break;
        }
        j++;
    }

    if (i == n && j == 4)
    {
        cout << "YES\n";
    }
    else
    {
        cout << "NO\n";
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