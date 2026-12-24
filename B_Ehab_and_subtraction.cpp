#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, k;
    cin >> n >> k;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    sort(a, a + n);

    int i = 0;
    int ops = 0;
    long long carry = 0;
    while (i < n && ops < k)
    {
        while (i < n && a[i] - carry == 0)
            i++;
        if (i == n)
            break;
        cout << a[i] - carry << "\n";
        carry += a[i] - carry;
        ops++;
        i++;
    }

    if (ops < k)
    {
        while (ops < k)
        {
            ops++;
            cout << 0 << "\n";
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}