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

    int sum = 0;
    bool ans = true;
    string s = "";
    for (int i = 0; i < n; i++)
    {
        if (a[i] != 0 && sum - a[i] >= 0)
        {
            ans = false;
            break;
        }
        sum += a[i];
        s += to_string(sum) + " ";
    }

    if (!ans)
        cout << "-1\n";
    else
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