#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;

    if (n == 1)
        cout << "1\n";
    else if (n == 2)
        cout << "2 1\n";
    else
    {
        int a[n] = {0};
        a[0] = 2;
        a[n - 1] = 3;
        a[n / 2] = 1;
        int c = 4;
        for (int i = 1; i < n - 1; i++)
        {
            if (a[i] == 0)
            {
                a[i] = c++;
            }
        }
        for (int i = 0; i < n; i++)
        {
            cout << a[i] << " ";
        }
        cout << "\n";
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