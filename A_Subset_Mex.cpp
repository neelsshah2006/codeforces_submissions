#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    unordered_map<int, int> mp;
    int t;
    for (int i = 0; i < n; i++)
    {
        cin >> t;
        mp[t]++;
    }

    int start = 0;
    int a = -1, b = -1;
    bool bothActive = true;
    while (a == -1 || b == -1)
    {
        if (mp.find(start) == mp.end())
        {
            if (a == -1)
                a = start;
            if (b == -1)
                b = start;
        }
        else if (mp[start] == 1 && bothActive)
        {
            a = start;
            bothActive = false;
        }
        start++;
    }

    cout << a + b << "\n";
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