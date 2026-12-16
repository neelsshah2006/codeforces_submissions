#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    int a;
    cin >> a;
    int prev = (a >= 0 ? true : false);
    cout << a << " ";
    for (int i = 1; i < n; i++)
    {
        cin >> a;
        a = abs(a);
        cout << (prev ? -a : a) << " ";
        prev = !prev;
    }
    cout << "\n";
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