#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, m;
    cin >> n >> m;
    string s, c;
    int a[m];
    cin >> s;
    for (int i = 0; i < m; i++)
        cin >> a[i];
    cin >> c;

    sort(a, a + m);
    sort(c.begin(), c.end());
    int i = 0;
    int j = 0;
    while (i < m)
    {
        int x = i;
        while (j < m && a[i] == a[x])
            x++;
        s[a[i] - 1] = c[j];
        j++;
        i = x;
    }
    cout << s << "\n";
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