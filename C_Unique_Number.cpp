#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    if (n > 55)
    {
        cout << "-1\n";
        return;
    }

    string ans = "";
    int num = 9;
    while (num >= 0 && n > 0)
    {
        if (n - num > 0)
        {
            ans = to_string(num) + ans;
            n -= num;
        }
        else
        {
            ans = to_string(n) + ans;
            n = 0;
        }
        num--;
    }

    if(n > 0) {
        cout << "-1\n";
        return;
    }

    cout << ans << "\n";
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