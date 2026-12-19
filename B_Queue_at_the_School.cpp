#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, t;
    cin >> n >> t;
    string s;
    cin >> s;

    string x = s;
    for (int i = 0; i < t; i++)
    {
        for (int i = n - 2; i >= 0; i--)
        {
            if (s[i] == 'B' && s[i + 1] == 'G')
            {
                swap(x[i], x[i + 1]);
            }
        }
        s = x;
    }

    cout << s << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}